/*
 * Program: BF1942_r.exe
 * Function: FUN_0087629d
 * Entry: 0087629d
 * Naming: address-based
 */


void FUN_0087629d(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  iVar2 = (**(code **)(*param_1 + 0xdc))();
  *(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar2 * 4) = param_4;
  iVar2 = (**(code **)(*param_1 + 0xdc))();
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x10) + iVar2 * 0xc);
  *puVar1 = *param_3;
  puVar1[1] = param_3[1];
  puVar1[2] = param_3[2];
  iVar2 = (**(code **)(*param_1 + 0xdc))();
  *(undefined4 *)(*(int *)(in_ECX + 0x18) + iVar2 * 4) = param_2;
  iVar2 = (**(code **)(*param_1 + 0xdc))();
  *(undefined1 *)(iVar2 + *(int *)(in_ECX + 0x1c)) = 1;
  iVar2 = (**(code **)(*param_1 + 0xdc))();
  piVar3 = (int *)FUN_007f13a4(*(undefined4 *)(*(int *)(in_ECX + 0x18) + iVar2 * 4));
  if (piVar3 == (int *)0x0) {
    iVar2 = (**(code **)(*param_1 + 0xdc))();
    *(undefined1 *)(iVar2 + *(int *)(in_ECX + 4)) = 0;
  }
  else {
    puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x18))();
    iVar2 = (**(code **)(*param_1 + 0xdc))();
    puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x14) + iVar2 * 0xc);
    *puVar1 = *puVar4;
    puVar1[1] = puVar4[1];
    puVar1[2] = puVar4[2];
    iVar2 = (**(code **)(*param_1 + 0xdc))();
    *(undefined1 *)(iVar2 + *(int *)(in_ECX + 4)) = 1;
  }
  return;
}


