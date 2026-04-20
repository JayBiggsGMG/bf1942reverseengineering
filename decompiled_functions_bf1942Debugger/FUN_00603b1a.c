/*
 * Program: BF1942_r.exe
 * Function: FUN_00603b1a
 * Entry: 00603b1a
 * Naming: address-based
 */


int FUN_00603b1a(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00603ada();
  if (cVar1 == '\0') {
    iVar2 = FUN_00603914(param_1 + -1);
  }
  else {
    iVar2 = FUN_00603914(param_1 + -1);
    iVar2 = -iVar2;
  }
  return iVar2;
}


