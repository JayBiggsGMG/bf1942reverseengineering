// Function: FUN_004f5b70
// Address: 004f5b70


void __thiscall FUN_004f5b70(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))(param_2);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x2c))();
    (**(code **)(*piVar1 + 0x10))();
    uVar2 = (**(code **)(*piVar1 + 8))(DAT_008dcbe8);
    (**(code **)(param_1[0x47] + 0x10))(uVar2,unaff_retaddr);
    (**(code **)(*param_1 + 0xdc))(unaff_retaddr);
  }
  return;
}


