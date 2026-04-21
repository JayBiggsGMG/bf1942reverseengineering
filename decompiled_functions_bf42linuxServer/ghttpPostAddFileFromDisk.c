// Original: ghttpPostAddFileFromDisk
// Cleaned: ghttpPostAddFileFromDisk
// Address: 0x080F8EF0


undefined4 ghttpPostAddFileFromDisk(int param_1,char *param_2,char *param_3)

{
  undefined4 uVar1;
  
  if ((((param_1 != 0) && (param_2 != (char *)0x0)) && (*param_2 != '\0')) &&
     ((param_3 != (char *)0x0 && (*param_3 != '\0')))) {
    uVar1 = ghiPostAddFileFromDisk();
    return uVar1;
  }
  return 0;
}

