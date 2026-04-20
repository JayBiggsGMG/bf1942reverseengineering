/*
 * Program: BF1942_r.exe
 * Function: FUN_007a37fc
 * Entry: 007a37fc
 * Naming: address-based
 */


undefined4 * FUN_007a37fc(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)param_1 + 0x2d) == '\0') {
    puVar1 = (undefined4 *)
             thunk_FUN_0042a424(puVar3,param_2,puVar3,param_1 + 3,*(undefined1 *)(param_1 + 0xb));
    if (*(char *)((int)puVar3 + 0x2d) != '\0') {
      puVar3 = puVar1;
    }
    uVar2 = FUN_007a37fc(*param_1,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_007a37fc(param_1[2],puVar1);
    puVar1[2] = uVar2;
  }
  return puVar3;
}


