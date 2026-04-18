// Function: FUN_00582c20
// Address: 00582c20


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00582c20(int param_1,float param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_3;
  if ((float)_DAT_008d1a60 < param_2) {
    *(undefined1 *)(param_1 + 0x20) = 1;
    *(undefined4 *)(param_1 + 0x24) = 4;
    return;
  }
  if (param_3 == 0x20) {
    param_3 = -1;
  }
  else {
    param_3 = (1 << ((byte)param_3 & 0x1f)) + -1;
  }
  param_2 = (float)FUN_00804af0();
  FUN_00582700(&param_2,iVar1);
  return;
}


