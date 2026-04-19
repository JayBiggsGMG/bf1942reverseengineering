// Function: FUN_0056e310
// Address: 0056e310


void __fastcall FUN_0056e310(int *param_1)

{
  int iVar1;
  
  if (param_1[0x49] == 0) {
    iVar1 = FUN_00406840();
    param_1[0x49] = iVar1;
    (**(code **)(*param_1 + 0x28))(0,0x1000);
  }
  return;
}


