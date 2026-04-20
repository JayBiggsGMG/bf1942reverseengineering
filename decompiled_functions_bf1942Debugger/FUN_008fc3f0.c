/*
 * Program: BF1942_r.exe
 * Function: FUN_008fc3f0
 * Entry: 008fc3f0
 * Naming: address-based
 */


bool FUN_008fc3f0(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  bool bVar2;
  
  cVar1 = FUN_008fc174(param_1,param_2);
  bVar2 = false;
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0xc,"Speed");
    bVar2 = cVar1 != '\0';
  }
  return bVar2;
}


