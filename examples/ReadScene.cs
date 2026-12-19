using System;
using Kaynex;
using System.Windows.Forms;
class ReadScene {
  [STAThread]
  static int Main(string[] args) {
    string root,message; int code;
    if(args.Length==0) {
      using(var dialog=new FolderBrowserDialog()){
        dialog.Description="选择 3.0 的单次导出目录或 cube_dlc / Select an export or cube_dlc folder";
        if(dialog.ShowDialog()!=DialogResult.OK)return 2;
        root=dialog.SelectedPath;
      }
    }else root=args[0];
    try {
      var a=new StudioAssets(root);
      message=String.Format("模型已读取 / Model read   {0:N0} B\n碰撞盒 / Boxes   {1}\n{2}\nSHA-256\n{3}",
        a.Model.Length,a.CollisionCount,a.Map==null?"仅模型 / No map":String.Format("地图 / Map XYZ   {0}   {1}   {2}",a.X,a.Y,a.Z),a.ModelSHA256);
      code=0;
    }catch(Exception e){ message="读取失败 / Read failed\n"+e.Message;code=1; }
    if(args.Length==0)MessageBox.Show(message,"KAYNEX  /  Studio 3.0    ·    SDK",MessageBoxButtons.OK,code==0?MessageBoxIcon.Information:MessageBoxIcon.Warning);
    else Console.WriteLine(message);
    return code;
  }
}
