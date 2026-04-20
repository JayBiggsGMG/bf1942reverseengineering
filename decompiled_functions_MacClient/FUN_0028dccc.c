/*
 * Program: Battlefield 1942
 * Function: FUN_0028dccc
 * Entry: 0028dccc
 * Naming: address-based
 */


void FUN_0028dccc(undefined8 param_1)

{
  longlong lVar1;
  undefined4 local_20;
  
  lVar1 = std::string::find((string *)param_1,"\\\\",0);
  if ((lVar1 + 0x10000U & 0xffffffff) != 0xffff) {
    std::string::do_replace(param_1,lVar1,1,0,0,local_20);
    FUN_0028dccc(param_1);
  }
  return;
}


