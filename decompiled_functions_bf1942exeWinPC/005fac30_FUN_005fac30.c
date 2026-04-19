// Function: FUN_005fac30
// Address: 005fac30


undefined4 FUN_005fac30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = FUN_005faab0(param_3,param_4);
  if (cVar1 != '\0') {
    cVar1 = FUN_005f8cf0(param_1,param_2);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}


