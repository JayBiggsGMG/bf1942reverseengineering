/*
 * Program: BF1942_r.exe
 * Function: FUN_008f1147
 * Entry: 008f1147
 * Naming: address-based
 */


bool FUN_008f1147(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  undefined4 uVar2;
  
  cVar1 = FUN_008f73a9(param_1,param_2);
  if (cVar1 != '\0') {
    uVar2 = 0;
    cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x14,"Current time",0);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_2 + 0x6c))(uVar2,in_ECX + 0x18,"Timeout time",0);
      return cVar1 != '\0';
    }
  }
  return false;
}


