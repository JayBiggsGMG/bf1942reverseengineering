// Function: FUN_007c08a0
// Address: 007c08a0


undefined4 FUN_007c08a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = FUN_007c0800(param_2,param_3);
  if (cVar1 == '\0') {
    cVar1 = FUN_007c0800(param_2,param_3);
    if ((cVar1 != '\0') && (cVar1 = FUN_007c0800(param_2,param_4), cVar1 != '\0')) {
      return 1;
    }
  }
  else {
    cVar1 = FUN_007c0800(param_2,param_4);
    if (cVar1 != '\0') {
      return 1;
    }
    cVar1 = FUN_007c0800(param_2,param_4);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}


