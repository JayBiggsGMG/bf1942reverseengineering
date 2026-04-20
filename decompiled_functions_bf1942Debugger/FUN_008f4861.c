/*
 * Program: BF1942_r.exe
 * Function: FUN_008f4861
 * Entry: 008f4861
 * Naming: address-based
 */


undefined4 FUN_008f4861(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (((*(char *)(in_ECX + 0x20) == '\0') || (*(int *)(in_ECX + 8) == 0)) || (param_4 == 0xd)) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_008feb7a(param_1);
    if ((*(int *)(in_ECX + 0x10) < 1) || (iVar2 + 1 <= *(int *)(in_ECX + 0x10))) {
      iVar3 = FUN_0090054b();
      FUN_008feafd(param_1,iVar3,iVar2 + 2);
      FUN_00900539((iVar2 - *(int *)(in_ECX + 0x18)) + 1);
      *(undefined1 *)(iVar3 + *(int *)(in_ECX + 0x18)) = (undefined1)param_4;
      (**(code **)(**(int **)(in_ECX + 8) + 0x54))(param_1,iVar3);
      FUN_00900553();
      *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
      FUN_008f415a(param_1,param_2);
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


