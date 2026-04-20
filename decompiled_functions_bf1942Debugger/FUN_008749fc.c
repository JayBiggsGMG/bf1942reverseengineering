/*
 * Program: BF1942_r.exe
 * Function: FUN_008749fc
 * Entry: 008749fc
 * Naming: address-based
 */


void FUN_008749fc(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = (**(code **)(*param_1 + 0xdc))();
  *(undefined1 *)(iVar2 + *(int *)(in_ECX + 4)) = 1;
  iVar2 = (**(code **)(*param_1 + 0xdc))();
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0xc) + iVar2 * 0xc);
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  puVar1[2] = param_2[2];
  return;
}


