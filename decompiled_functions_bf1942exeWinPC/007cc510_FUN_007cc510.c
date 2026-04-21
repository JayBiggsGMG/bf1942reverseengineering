// Function: FUN_007cc510
// Address: 007cc510


void __thiscall FUN_007cc510(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 0x28);
  puVar3 = param_2;
  for (iVar1 = 0; (puVar2 != (undefined4 *)0x0 && (iVar1 < param_3)); iVar1 = iVar1 + 1) {
    *puVar3 = *puVar2;
    puVar3[1] = puVar2[1];
    puVar3[2] = puVar2[2];
    if (param_4 != 0) {
      *(undefined4 *)(param_4 + iVar1 * 4) = puVar2[3];
    }
    puVar2 = (undefined4 *)puVar2[9];
    puVar3 = puVar3 + 3;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x20);
  if (puVar2 != (undefined4 *)0x0) {
    param_2 = param_2 + iVar1 * 3;
    do {
      if (param_3 <= iVar1) {
        return;
      }
      *param_2 = *puVar2;
      param_2[1] = puVar2[1];
      param_2[2] = puVar2[2];
      if (param_4 != 0) {
        *(undefined4 *)(param_4 + iVar1 * 4) = puVar2[3];
      }
      puVar2 = (undefined4 *)puVar2[9];
      iVar1 = iVar1 + 1;
      param_2 = param_2 + 3;
    } while (puVar2 != (undefined4 *)0x0);
  }
  return;
}


