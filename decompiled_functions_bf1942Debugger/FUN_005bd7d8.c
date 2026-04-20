/*
 * Program: BF1942_r.exe
 * Function: FUN_005bd7d8
 * Entry: 005bd7d8
 * Naming: address-based
 */


void FUN_005bd7d8(void)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x4c))();
  piVar1 = (int *)(**(code **)(*in_ECX + 8))(0xc378);
  for (iVar2 = (**(code **)(*piVar1 + 0x78))(); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x54)) {
    FUN_005bd756();
  }
  return;
}


