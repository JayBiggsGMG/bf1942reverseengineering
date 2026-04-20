/*
 * Program: BF1942_r.exe
 * Function: FUN_006b226f
 * Entry: 006b226f
 * Naming: address-based
 */


undefined4 * FUN_006b226f(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)param_1 + 0x2d) == '\0') {
    puVar1 = (undefined4 *)
             FUN_006b0108(puVar3,param_2,puVar3,param_1 + 3,*(undefined1 *)(param_1 + 0xb));
    if (*(char *)((int)puVar3 + 0x2d) != '\0') {
      puVar3 = puVar1;
    }
    uVar2 = FUN_006b226f(*param_1,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_006b226f(param_1[2],puVar1);
    puVar1[2] = uVar2;
  }
  return puVar3;
}


