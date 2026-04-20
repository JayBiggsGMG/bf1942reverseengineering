/*
 * Program: BF1942_r.exe
 * Function: FUN_00904736
 * Entry: 00904736
 * Naming: address-based
 */


bool FUN_00904736(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  bool bVar2;
  
  cVar1 = FUN_009009eb(param_1,param_2);
  bVar2 = false;
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_2 + 0x80))(param_1,in_ECX + 4,"Action tree",0);
    bVar2 = cVar1 != '\0';
  }
  return bVar2;
}


