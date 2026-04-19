// Function: FUN_0079acd0
// Address: 0079acd0


undefined4 __fastcall FUN_0079acd0(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x60))();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 100))();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}


