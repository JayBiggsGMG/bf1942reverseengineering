/*
 * Program: BF1942_r.exe
 * Function: FUN_00693fcd
 * Entry: 00693fcd
 * Naming: address-based
 */


void FUN_00693fcd(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_44 [16];
  
  puVar1 = (undefined4 *)thunk_FUN_0041d2fd();
  puVar3 = local_44;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  (**(code **)(**(int **)(in_ECX + 0x4a0) + 0x58))(local_44);
  (**(code **)(**(int **)(in_ECX + 0x4a0) + 0x60))();
  thunk_FUN_0049d5d9();
  return;
}


