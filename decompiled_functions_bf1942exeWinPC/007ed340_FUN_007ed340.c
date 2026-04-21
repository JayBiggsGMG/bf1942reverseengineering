// Function: FUN_007ed340
// Address: 007ed340


undefined4 __fastcall FUN_007ed340(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = FUN_007ede20();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)*param_2 + 0x28))(param_1);
    if (cVar1 != '\0') {
      return 1;
    }
    FUN_007f7a50(param_1,param_2,"Object",0);
  }
  return 0;
}


