/*
 * Program: Battlefield 1942
 * Function: FUN_00223cc8
 * Entry: 00223cc8
 * Naming: address-based
 */


void FUN_00223cc8(undefined8 param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 local_20;
  
  FUN_00223c58();
  lVar1 = std::string::find((string *)param_1,"/../",0);
  if ((lVar1 + 0x10000U & 0xffffffff) != 0xffff) {
    lVar2 = std::string::rfind((string *)param_1,"/",(int)lVar1 - 1);
    if ((lVar2 + 0x10000U & 0xffffffff) == 0xffff) {
      lVar2 = 0;
      lVar1 = lVar1 + 1;
    }
    std::string::do_replace(param_1,lVar2,(lVar1 + 3) - lVar2,0,0,local_20);
    FUN_00223cc8(param_1);
  }
  return;
}


