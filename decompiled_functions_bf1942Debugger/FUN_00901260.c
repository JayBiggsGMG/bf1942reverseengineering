/*
 * Program: BF1942_r.exe
 * Function: FUN_00901260
 * Entry: 00901260
 * Naming: address-based
 */


bool FUN_00901260(int *param_1)

{
  char cVar1;
  int in_ECX;
  bool bVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x34))();
  bVar2 = false;
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x34))(in_ECX + 4,param_1);
    bVar2 = cVar1 != '\0';
  }
  return bVar2;
}


