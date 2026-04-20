/*
 * Program: BF1942_r.exe
 * Function: FUN_00904000
 * Entry: 00904000
 * Naming: address-based
 */


bool FUN_00904000(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  undefined4 uVar2;
  
  cVar1 = FUN_009009eb(param_1,param_2);
  if (cVar1 != '\0') {
    uVar2 = 0;
    cVar1 = (**(code **)(*param_2 + 0x70))(param_1,in_ECX + 4,"Effect 1",0);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_2 + 0x70))(uVar2,in_ECX + 8,"Effect 2",0);
      return cVar1 != '\0';
    }
  }
  return false;
}


