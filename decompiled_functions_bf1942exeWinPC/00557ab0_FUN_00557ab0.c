// Function: FUN_00557ab0
// Address: 00557ab0


void __thiscall FUN_00557ab0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined1 local_40 [48];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00461690(local_40);
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4;
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 8))(DAT_008dcbe0);
    if ((piVar1 != (int *)0x0) && (piVar1[0x14] != 0)) {
      (**(code **)(*piVar1 + 0x74))(local_40);
      return;
    }
  }
  (**(code **)(*param_1 + 0x40))(local_40);
  return;
}


