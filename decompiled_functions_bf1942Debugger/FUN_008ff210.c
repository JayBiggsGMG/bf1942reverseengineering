/*
 * Program: BF1942_r.exe
 * Function: FUN_008ff210
 * Entry: 008ff210
 * Naming: address-based
 */


bool FUN_008ff210(int *param_1)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  
  if (param_1 == (int *)0x0) {
    bVar3 = false;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x18))();
    if (iVar2 == 0) {
      cVar1 = (**(code **)(*param_1 + 0x1c))(0);
      bVar3 = cVar1 != '\0';
    }
    else {
      bVar3 = true;
    }
  }
  return bVar3;
}


