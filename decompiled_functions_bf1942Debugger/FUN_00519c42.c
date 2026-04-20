/*
 * Program: BF1942_r.exe
 * Function: FUN_00519c42
 * Entry: 00519c42
 * Naming: address-based
 */


bool FUN_00519c42(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  
  FUN_00603f33();
  cVar1 = (**(code **)(*param_2 + 0x14))(param_1);
  if (cVar1 != '\0') {
    FUN_006033c1();
    (**(code **)(*param_2 + 8))(1,*(undefined4 *)(in_ECX + 0xc));
  }
  else {
    FUN_00603fdc();
  }
  return cVar1 != '\0';
}


