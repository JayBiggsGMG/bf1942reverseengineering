/*
 * Program: BF1942_r.exe
 * Function: FUN_0085fb3c
 * Entry: 0085fb3c
 * Naming: address-based
 */


void FUN_0085fb3c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar2 = (**(code **)(*param_1 + 0xdc))();
  *(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar2 * 4) = param_2;
  *(undefined4 *)(*(int *)(in_ECX + 0x10) + iVar2 * 4) = param_3;
  if (*(char *)(iVar2 + *(int *)(in_ECX + 4)) == '\0') {
    iVar3 = iVar2 * 0x54;
    piVar1 = (int *)(in_ECX + 0x20);
    *(undefined4 *)(iVar3 + 4 + *piVar1) = 0;
    *(undefined4 *)(iVar3 + 0x14 + *piVar1) = 0;
    *(undefined4 *)(iVar3 + 0x18 + *piVar1) = 0;
    *(undefined4 *)(iVar3 + 0x1c + *piVar1) = 0x41200000;
    *(undefined4 *)(iVar2 * 0x38 + *(int *)(in_ECX + 0x1c)) = 0xffffffff;
  }
  *(undefined1 *)(iVar2 + *(int *)(in_ECX + 4)) = 1;
  return;
}


