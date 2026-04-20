/*
 * Program: BF1942_r.exe
 * Function: FUN_008f767c
 * Entry: 008f767c
 * Naming: address-based
 */


bool FUN_008f767c(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  bool bVar2;
  
  cVar1 = FUN_008f73a9(param_1,param_2);
  bVar2 = false;
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_2 + 100))(param_1,in_ECX + 0xc,"Event",0);
    bVar2 = cVar1 != '\0';
  }
  return bVar2;
}


