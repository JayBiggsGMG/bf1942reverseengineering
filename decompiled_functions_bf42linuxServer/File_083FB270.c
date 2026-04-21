// Original: File
// Cleaned: File
// Address: 0x083FB270


/* dice::ref2::io::File::File(std::string const&, dice::ref2::io::FileMode,
   dice::ref2::io::FileAccess, unsigned int) */

void __thiscall dice::ref2::io::File::File(File *param_1,char *param_2,int param_3)

{
  undefined4 uStack00000014;
  
  *(undefined4 *)param_1 = 0;
  uStack00000014 = 0;
  open(param_1,param_2,param_3);
  return;
}

