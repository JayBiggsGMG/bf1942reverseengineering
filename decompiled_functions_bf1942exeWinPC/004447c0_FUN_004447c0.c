// Function: FUN_004447c0
// Address: 004447c0


void __fastcall FUN_004447c0(int param_1)

{
  char cVar1;
  
  if (*(char *)(param_1 + 0xa10) != '\0') {
    *(undefined1 *)(param_1 + 0xa10) = 0;
    (**(code **)(*DAT_009a9424 + 0x88))(param_1 + 0x9f4);
  }
  if (*(char *)(param_1 + 0x3ee) == '\0') {
    cVar1 = *(char *)(*(int *)(param_1 + 0x2d8) + 0xe3);
  }
  else {
    cVar1 = *(char *)(param_1 + 0xa29);
  }
  if (cVar1 != '\0') {
    while ((DAT_009abee0 != 0 || (DAT_009abee4 != DAT_009abee8))) {
      if (0xff < DAT_009abee4) {
        DAT_009abee4 = 0;
      }
      cVar1 = (&DAT_009abde0)[DAT_009abee4];
      DAT_009abee4 = DAT_009abee4 + 1;
      DAT_009abee0 = DAT_009abee0 + -1;
      if (DAT_009abee0 < 0) {
        DAT_009abee0 = 0;
      }
      if (cVar1 == '\0') {
        return;
      }
      if (((cVar1 != -0x59) && (cVar1 != '~')) && (cVar1 != '`')) {
        (**(code **)(*DAT_009a9420 + 0x10))(cVar1);
      }
    }
  }
  return;
}


