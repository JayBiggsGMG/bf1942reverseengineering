/*
 * Program: BF1942_r.exe
 * Function: FUN_008f744f
 * Entry: 008f744f
 * Naming: address-based
 */


bool FUN_008f744f(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_008f73a9(param_1,param_2);
  if (((cVar1 != '\0') &&
      (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0xc,"Variable",0), cVar1 != '\0')) &&
     (cVar1 = (**(code **)(*param_2 + 0x68))(param_1,in_ECX + 0x10,"Else Action",0), cVar1 != '\0'))
  {
    cVar1 = (**(code **)(*param_2 + 100))(param_1,in_ECX + 0x14,"Event",0);
    return cVar1 != '\0';
  }
  return false;
}


