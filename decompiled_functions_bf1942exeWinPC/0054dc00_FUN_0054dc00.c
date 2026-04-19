// Function: FUN_0054dc00
// Address: 0054dc00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0054dc00(int *param_1,int *param_2)

{
  int *piVar1;
  
  (**(code **)(*param_1 + 0x14))(0xffffffff);
  if (param_2 == (int *)0x0) {
    (**(code **)(_DAT_00000000 + 0x18))(param_1 + -0x47);
    return;
  }
  piVar1 = (int *)(**(code **)(*param_2 + 8))(DAT_008dcc5c);
  (**(code **)(*piVar1 + 0x18))(param_1 + -0x47);
  return;
}


