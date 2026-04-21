// Function: FUN_0040bd40
// Address: 0040bd40


void __fastcall FUN_0040bd40(int *param_1,undefined4 param_2)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 8))(DAT_008dcbe0);
    if ((piVar1 != (int *)0x0) && (piVar1[0x14] != 0)) {
      (**(code **)(*piVar1 + 0x74))(param_2);
      return;
    }
  }
  (**(code **)(*param_1 + 0x40))(param_2);
  return;
}


