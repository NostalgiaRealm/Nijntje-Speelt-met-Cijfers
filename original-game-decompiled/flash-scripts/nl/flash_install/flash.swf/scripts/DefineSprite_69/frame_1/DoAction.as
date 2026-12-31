ver_full = eval("_root.$version");
if(ver_full ne "")
{
   ver_num = substring(ver_full,5,10);
   ver_text = "Version " add ver_num add "\ninstalled successfully";
}
else
{
   ver_text = "Version 5.0\ninstalled successfully";
}
versionstring = ver_text;
