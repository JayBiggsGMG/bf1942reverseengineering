/*
 * Program: BF1942_r.exe
 * Function: FUN_00726a15
 * Entry: 00726a15
 * Naming: address-based
 */


void FUN_00726a15(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int unaff_ESI;
  uint uVar4;
  
  (**(code **)(**(int **)(in_ECX + 0x3c) + 0x1c))(param_1,in_ECX + 0x14,param_3);
  uVar4 = 0;
  iVar2 = FUN_00722e23();
  if (iVar2 != 0) {
    do {
      iVar2 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x30) + uVar4 * 4) + 0x28))();
      if (iVar2 == unaff_ESI) {
        piVar1 = *(int **)(*(int *)(in_ECX + 0x30) + uVar4 * 4);
        *(int **)(in_ECX + 0x3c) = piVar1;
        (**(code **)(*piVar1 + 8))();
      }
      uVar4 = uVar4 + 1;
      uVar3 = FUN_00722e23();
    } while (uVar4 < uVar3);
  }
  if ((unaff_ESI == 8) || (unaff_ESI == 0x2e)) {
    FUN_007266d7();
  }
  else if (unaff_ESI == 0x30) {
    FUN_007258ab();
  }
  else if (unaff_ESI == 0x38) {
    FUN_007257f2();
  }
  else if ((unaff_ESI == 0x52) || (unaff_ESI == 0x72)) {
    *(bool *)(in_ECX + 0x6c) = *(char *)(in_ECX + 0x6c) == '\0';
  }
  return;
}


