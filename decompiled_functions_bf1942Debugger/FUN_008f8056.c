/*
 * Program: BF1942_r.exe
 * Function: FUN_008f8056
 * Entry: 008f8056
 * Naming: address-based
 */


bool FUN_008f8056(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  bool bVar2;
  
  cVar1 = FUN_009009eb(param_1,param_2);
  bVar2 = false;
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_2 + 0x74))(param_1,in_ECX + 4,"Function",0);
    bVar2 = cVar1 != '\0';
  }
  return bVar2;
}


