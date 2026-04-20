/*
 * Program: BF1942_r.exe
 * Function: FUN_006c62f6
 * Entry: 006c62f6
 * Naming: address-based
 */


undefined4 * FUN_006c62f6(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)param_1 + 0x31) == '\0') {
    puVar1 = (undefined4 *)
             FUN_006c5781(puVar3,param_2,puVar3,param_1 + 3,*(undefined1 *)(param_1 + 0xc));
    if (*(char *)((int)puVar3 + 0x31) != '\0') {
      puVar3 = puVar1;
    }
    uVar2 = FUN_006c62f6(*param_1,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_006c62f6(param_1[2],puVar1);
    puVar1[2] = uVar2;
  }
  return puVar3;
}


