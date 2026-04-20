/*
 * Program: BF1942_r.exe
 * Function: FUN_00905c6a
 * Entry: 00905c6a
 * Naming: address-based
 */


bool FUN_00905c6a(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  bool bVar2;
  
  cVar1 = FUN_009009eb(param_1,param_2);
  bVar2 = false;
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_2 + 0x50))(param_1,in_ECX + 4,"Font handle");
    bVar2 = cVar1 != '\0';
  }
  return bVar2;
}


