/*
 * Program: BF1942_r.exe
 * Function: FUN_008f5617
 * Entry: 008f5617
 * Naming: address-based
 */


bool FUN_008f5617(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_009092e1(param_1,param_2);
  if ((cVar1 != '\0') &&
     (cVar1 = (**(code **)(*param_2 + 0x5c))(in_ECX + 8,&LAB_008f5505,FUN_0090932d,"Event type"),
     cVar1 != '\0')) {
    cVar1 = (**(code **)(*param_2 + 0x5c))(in_ECX + 0xc,FUN_008f551f,FUN_0090953d,"Button type");
    return cVar1 != '\0';
  }
  return false;
}


