// Function: FUN_007cc490
// Address: 007cc490


void __thiscall FUN_007cc490(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = 0;
  puVar2 = *(undefined4 **)(param_1 + 0x60);
  for (puVar4 = puVar2; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[0xb]) {
    iVar1 = iVar1 + 1;
  }
  if (param_3 < iVar1) {
    param_3 = iVar1 - param_3;
    iVar1 = iVar1 - param_3;
    do {
      param_3 = param_3 + -1;
      puVar2 = (undefined4 *)puVar2[0xb];
    } while (param_3 != 0);
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(param_4 + iVar1 * 4);
    puVar3 = (undefined4 *)(param_2 + iVar1 * 0xc);
    do {
      puVar3[-3] = *puVar2;
      puVar3[-2] = puVar2[1];
      puVar3[-1] = puVar2[2];
      puVar4 = puVar4 + -1;
      if (param_4 != 0) {
        *puVar4 = puVar2[3];
      }
      puVar2 = (undefined4 *)puVar2[0xb];
      puVar3 = puVar3 + -3;
    } while (puVar2 != (undefined4 *)0x0);
  }
  return;
}


