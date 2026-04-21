/*
 * Program: Battlefield 1942
 * Function: FUN_0028dd3c
 * Entry: 0028dd3c
 * Naming: address-based
 */


void FUN_0028dd3c(undefined8 param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 local_20;
  
  FUN_0028dccc();
  lVar1 = std::string::find((string *)param_1,"\\..\\",0);
  if ((lVar1 + 0x10000U & 0xffffffff) != 0xffff) {
    lVar2 = std::string::rfind((string *)param_1,"\\",(int)lVar1 - 1);
    if ((lVar2 + 0x10000U & 0xffffffff) == 0xffff) {
      lVar2 = 0;
      lVar1 = lVar1 + 1;
    }
    std::string::do_replace(param_1,lVar2,(lVar1 + 3) - lVar2,0,0,local_20);
    FUN_0028dd3c(param_1);
  }
  return;
}


