// Original: ghttpPostAddFileFromMemory
// Cleaned: ghttpPostAddFileFromMemory
// Address: 0x080F8F50


undefined4 ghttpPostAddFileFromMemory(int param_1,char *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if ((((param_1 != 0) && (param_2 != (char *)0x0)) && (*param_2 != '\0')) &&
     ((-1 < param_4 && ((param_4 != 0 || (param_3 != 0)))))) {
    uVar1 = ghiPostAddFileFromMemory();
    return uVar1;
  }
  return 0;
}

