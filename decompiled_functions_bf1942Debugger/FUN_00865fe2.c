/*
 * Program: BF1942_r.exe
 * Function: FUN_00865fe2
 * Entry: 00865fe2
 * Naming: address-based
 */


void FUN_00865fe2(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                 undefined1 param_5,undefined1 param_6)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(*param_1 + 0xdc))();
  *(undefined1 *)(iVar1 + *(int *)(in_ECX + 4)) = 1;
  iVar1 = (**(code **)(*param_1 + 0xdc))();
  *(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar1 * 4) = param_2;
  iVar1 = (**(code **)(*param_1 + 0xdc))();
  *(undefined1 *)(iVar1 + *(int *)(in_ECX + 0x1c)) = param_6;
  iVar1 = (**(code **)(*param_1 + 0xdc))();
  *(undefined4 *)(*(int *)(in_ECX + 0x10) + iVar1 * 4) = param_3;
  *(undefined1 *)(in_ECX + 0x14) = param_4;
  *(undefined1 *)(in_ECX + 0x15) = param_5;
  return;
}


