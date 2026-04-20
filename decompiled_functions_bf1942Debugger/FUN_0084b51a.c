/*
 * Program: BF1942_r.exe
 * Function: FUN_0084b51a
 * Entry: 0084b51a
 * Naming: address-based
 */


void FUN_0084b51a(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = (**(code **)(*param_1 + 0xdc))();
  *(undefined1 *)(iVar2 + *(int *)(in_ECX + 4)) = 1;
  (**(code **)(*param_1 + 0xdc))();
  FUN_00847041();
  iVar2 = (**(code **)(*param_1 + 0xdc))();
  *(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar2 * 4) = param_3;
  iVar2 = (**(code **)(*param_1 + 0xdc))();
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x10) + iVar2 * 0xc);
  *puVar1 = *param_4;
  puVar1[1] = param_4[1];
  puVar1[2] = param_4[2];
  iVar2 = (**(code **)(*param_1 + 0xdc))();
  *(undefined4 *)(*(int *)(in_ECX + 0x14) + iVar2 * 4) = param_5;
  return;
}


