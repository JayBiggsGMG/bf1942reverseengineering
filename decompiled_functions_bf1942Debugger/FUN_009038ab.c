/*
 * Program: BF1942_r.exe
 * Function: FUN_009038ab
 * Entry: 009038ab
 * Naming: address-based
 */


bool FUN_009038ab(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  bool bVar2;
  
  cVar1 = FUN_009009eb(param_1,param_2);
  bVar2 = false;
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_2 + 0x54))(param_1,in_ECX + 4,"Sound");
    bVar2 = cVar1 != '\0';
  }
  return bVar2;
}


