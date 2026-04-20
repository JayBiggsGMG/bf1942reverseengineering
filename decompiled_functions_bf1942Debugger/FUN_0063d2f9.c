/*
 * Program: BF1942_r.exe
 * Function: FUN_0063d2f9
 * Entry: 0063d2f9
 * Naming: address-based
 */


undefined4 * FUN_0063d2f9(undefined4 *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)param_1 + 0xa9) == '\0') {
    uVar1 = *(undefined1 *)(param_1 + 0x2a);
    puVar2 = (undefined4 *)thunk_FUN_00494e6c(0xac);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0063d194(puVar4,param_2,puVar4,param_1 + 3,uVar1);
    }
    if (*(char *)((int)puVar4 + 0xa9) != '\0') {
      puVar4 = puVar2;
    }
    uVar3 = FUN_0063d2f9(*param_1,puVar2);
    *puVar2 = uVar3;
    uVar3 = FUN_0063d2f9(param_1[2],puVar2);
    puVar2[2] = uVar3;
  }
  return puVar4;
}


