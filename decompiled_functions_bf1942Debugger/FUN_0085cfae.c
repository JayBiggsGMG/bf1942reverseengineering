/*
 * Program: BF1942_r.exe
 * Function: FUN_0085cfae
 * Entry: 0085cfae
 * Naming: address-based
 */


void FUN_0085cfae(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = (**(code **)(*param_2 + 0xdc))();
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0xc) + iVar2 * 0xc);
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  (**(code **)(*param_2 + 0xdc))();
  thunk_FUN_0042be2c();
  iVar2 = (**(code **)(*param_2 + 0xdc))();
  *(undefined1 *)(iVar2 + *(int *)(in_ECX + 4)) = 1;
  return;
}


