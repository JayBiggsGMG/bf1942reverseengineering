/*
 * Program: BF1942_r.exe
 * Function: FUN_007a94b3
 * Entry: 007a94b3
 * Naming: address-based
 */


undefined4 FUN_007a94b3(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  
  if (6 < *(int *)(in_ECX + 0x2a8)) {
    if (*(float *)(in_ECX + 0x2ac) - *(float *)(in_ECX + 0x2b0) < 4.0) {
      *(float *)(in_ECX + 0x2b0) = *(float *)(in_ECX + 0x2ac);
      return 1;
    }
  }
  piVar2 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
  *(int *)(in_ECX + 0x2a8) = *(int *)(in_ECX + 0x2a8) + 1;
  *(undefined4 *)(in_ECX + 0x2b0) = *(undefined4 *)(in_ECX + 0x2ac);
  piVar3 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c2);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
    if ((piVar3 != (int *)0x0) && (piVar2 != (int *)0x0)) {
      iVar1 = *piVar3;
      uVar4 = (**(code **)(*piVar2 + 0x44))(*(undefined4 *)(in_ECX + 0xc),1);
      (**(code **)(iVar1 + 0x180))(uVar4);
      FUN_007a8868(piVar2,*(undefined4 *)(in_ECX + 0xc));
    }
  }
  else {
    (**(code **)(*piVar3 + 0x9c))(*(undefined4 *)(in_ECX + 0xc));
    if (piVar2 != (int *)0x0) {
      FUN_007a8868(piVar2,*(undefined4 *)(in_ECX + 0xc));
    }
  }
  return 1;
}


