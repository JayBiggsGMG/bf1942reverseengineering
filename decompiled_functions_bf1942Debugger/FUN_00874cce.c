/*
 * Program: BF1942_r.exe
 * Function: FUN_00874cce
 * Entry: 00874cce
 * Naming: address-based
 */


void FUN_00874cce(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  
  FUN_008b32d7(param_1);
  iVar2 = (**(code **)(*param_1 + 0xdc))();
  if (*(int *)(*(int *)(in_ECX + 0x30) + iVar2 * 4) != 0) {
    iVar2 = (**(code **)(*param_1 + 0xdc))();
    puVar1 = *(undefined4 **)(*(int *)(in_ECX + 0x30) + iVar2 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
  }
  iVar2 = (**(code **)(*param_1 + 0xdc))();
  *(undefined4 *)(*(int *)(in_ECX + 0x30) + iVar2 * 4) = 0;
  return;
}


