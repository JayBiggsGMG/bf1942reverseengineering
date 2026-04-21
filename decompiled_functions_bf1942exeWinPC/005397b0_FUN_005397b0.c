// Function: FUN_005397b0
// Address: 005397b0


void __thiscall FUN_005397b0(int *param_1,int param_2)

{
  int unaff_retaddr;
  
  param_1[0x6c] = param_2;
  (**(code **)(*param_1 + 0x10c))(0);
  param_1[0x6c] = unaff_retaddr;
  return;
}


