// Original: ghttpPostAddString
// Cleaned: ghttpPostAddString
// Address: 0x080F8EB0


undefined4 ghttpPostAddString(int param_1,char *param_2)

{
  undefined4 uVar1;
  
  if (((param_1 != 0) && (param_2 != (char *)0x0)) && (*param_2 != '\0')) {
    uVar1 = ghiPostAddString();
    return uVar1;
  }
  return 0;
}

