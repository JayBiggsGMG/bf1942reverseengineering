/*
 * Program: BF1942_r.exe
 * Function: FUN_008f73a9
 * Entry: 008f73a9
 * Naming: address-based
 */


bool FUN_008f73a9(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  bool bVar2;
  
  cVar1 = FUN_008ffbe4(param_1,param_2);
  bVar2 = false;
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_2 + 0x68))(param_1,in_ECX + 8,"Action",0);
    bVar2 = cVar1 != '\0';
  }
  return bVar2;
}


