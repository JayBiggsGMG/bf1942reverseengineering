// Function: FUN_00582a50
// Address: 00582a50


void __thiscall FUN_00582a50(int param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  
  if ((param_3 <= param_2) && (param_2 <= param_4)) {
    iVar1 = 0;
    if (param_4 - param_3 != -1) {
      do {
        iVar1 = iVar1 + 1;
      } while ((1 << ((byte)iVar1 & 0x1f)) - 1U < (param_4 - param_3) + 1);
    }
    param_2 = param_2 - param_3;
    FUN_00582700(&param_2,iVar1);
    return;
  }
  *(undefined1 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0x24) = 4;
  return;
}


