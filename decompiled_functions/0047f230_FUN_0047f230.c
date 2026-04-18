// Function: FUN_0047f230
// Address: 0047f230


undefined4 __fastcall FUN_0047f230(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    if (DAT_00979850 == 0) {
      FUN_0047f210();
    }
    iVar1 = FUN_00480f60();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = 0;
      iVar2 = FUN_00477030();
      *(int *)(iVar1 + 0x10) = iVar2;
      if (iVar2 != 0) {
        *(undefined4 *)(iVar1 + 0x3c) = param_4;
        *(undefined4 *)(iVar1 + 0xfc) = 0;
        *(int *)(iVar1 + 0x2c) = param_2;
        *(undefined4 *)(iVar1 + 0x34) = 0;
        *(undefined4 *)(iVar1 + 0x38) = param_3;
        *(undefined4 *)(iVar1 + 0xf4) = 0;
        *(undefined4 *)(iVar1 + 0xa8) = 0;
        iVar2 = FUN_004825f0(0x800,0x800);
        if (iVar2 != 0) {
          if (param_2 != 0) {
            iVar1 = FUN_0047f130();
            while (iVar1 == 0) {
              FUN_005819a0();
              iVar1 = FUN_0047f130();
            }
            return 0;
          }
          return *(undefined4 *)(iVar1 + 4);
        }
      }
      FUN_00480dd0();
    }
  }
  return 0xffffffff;
}


