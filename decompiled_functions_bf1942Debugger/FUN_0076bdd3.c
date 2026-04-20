/*
 * Program: BF1942_r.exe
 * Function: FUN_0076bdd3
 * Entry: 0076bdd3
 * Naming: address-based
 */


bool FUN_0076bdd3(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  bool bVar3;
  
  if ((*(char *)(in_ECX + 0x98) != '\0') && (DAT_00c4d2b4 != (int *)0x0)) {
    piVar1 = (int *)(**(code **)(*DAT_00c4d2b4 + 0xc))(in_ECX + 0x9c);
    if (piVar1 == (int *)0x0) {
      bVar3 = false;
    }
    else {
      iVar2 = FUN_0076b687(piVar1,1);
      bVar3 = iVar2 != 0;
      (**(code **)(*piVar1 + 4))();
    }
    return bVar3;
  }
  return false;
}


