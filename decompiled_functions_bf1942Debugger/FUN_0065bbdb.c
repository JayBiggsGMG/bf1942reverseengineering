/*
 * Program: BF1942_r.exe
 * Function: FUN_0065bbdb
 * Entry: 0065bbdb
 * Naming: address-based
 */


undefined4 * FUN_0065bbdb(undefined4 *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)param_1 + 0x61) == '\0') {
    uVar1 = *(undefined1 *)(param_1 + 0x18);
    puVar2 = (undefined4 *)thunk_FUN_00494e6c(100);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0065ba87(puVar4,param_2,puVar4,param_1 + 3,uVar1);
    }
    if (*(char *)((int)puVar4 + 0x61) != '\0') {
      puVar4 = puVar2;
    }
    uVar3 = FUN_0065bbdb(*param_1,puVar2);
    *puVar2 = uVar3;
    uVar3 = FUN_0065bbdb(param_1[2],puVar2);
    puVar2[2] = uVar3;
  }
  return puVar4;
}


