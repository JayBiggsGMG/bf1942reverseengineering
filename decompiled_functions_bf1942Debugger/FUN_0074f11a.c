/*
 * Program: BF1942_r.exe
 * Function: FUN_0074f11a
 * Entry: 0074f11a
 * Naming: address-based
 */


int FUN_0074f11a(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_18 [5];
  
  piVar1 = (int *)(**(code **)(*DAT_00c549c4 + 0x30))();
  piVar3 = local_18;
  for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = *piVar1;
    piVar1 = piVar1 + 1;
    piVar3 = piVar3 + 1;
  }
  iVar2 = (**(code **)(*DAT_00c549c4 + 0x17c))();
  return (iVar2 + 1) * ((uint)(local_18[2] * local_18[1] * local_18[0]) >> 3);
}


