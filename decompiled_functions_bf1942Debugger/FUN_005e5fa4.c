/*
 * Program: BF1942_r.exe
 * Function: FUN_005e5fa4
 * Entry: 005e5fa4
 * Naming: address-based
 */


undefined4 FUN_005e5fa4(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  undefined4 uVar7;
  int local_14;
  
  iVar6 = 0;
  FUN_004d5fb2(0);
  FUN_005e5eff(*(undefined4 *)(in_ECX + 0x10),0);
  piVar1 = *(int **)(in_ECX + 0xc);
  piVar2 = (int *)*piVar1;
  if (piVar2 != piVar1) {
    do {
      piVar3 = (int *)piVar2[4];
      cVar4 = (**(code **)(*piVar3 + 0x14))(param_1);
      if (cVar4 == '\0') {
        *(int **)(local_14 + iVar6 * 4) = piVar3;
        iVar6 = iVar6 + 1;
      }
      FUN_005e53a6();
    } while (piVar2 != piVar1);
    if (iVar6 != 0) {
      iVar5 = rand();
      uVar7 = *(undefined4 *)(local_14 + (iVar5 % iVar6) * 4);
      goto LAB_005e6017;
    }
  }
  uVar7 = 0;
LAB_005e6017:
  FUN_004d7348();
  return uVar7;
}


