// Function: FUN_00407660
// Address: 00407660


void __thiscall FUN_00407660(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00406840();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))(param_1,0);
  }
  *(undefined4 *)(param_1 + 0xa4) = param_2;
  return;
}


