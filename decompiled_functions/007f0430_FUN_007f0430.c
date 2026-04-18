// Function: FUN_007f0430
// Address: 007f0430


bool FUN_007f0430(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_007f8570(param_1,param_2);
  if (cVar1 != '\0') {
    cVar1 = FUN_007ed760(param_2);
    if (cVar1 != '\0') {
      cVar1 = FUN_007ed760(param_2);
      return cVar1 != '\0';
    }
  }
  return false;
}


