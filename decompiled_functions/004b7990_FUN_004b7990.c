// Function: FUN_004b7990
// Address: 004b7990


void __fastcall FUN_004b7990(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 0xb8))(1);
  }
  (**(code **)(*param_1 + 100))(10);
  piVar1 = (int *)(**(code **)(*param_1 + 0x78))();
  if (piVar1 != (int *)0x0) {
    for (piVar1 = (int *)(**(code **)(*piVar1 + 8))(DAT_008dcbe8); piVar1 != (int *)0x0;
        piVar1 = (int *)(**(code **)(*(int *)piVar1[0x15] + 8))(DAT_008dcbe8)) {
      if ((param_2 != '\0') || (iVar2 = (**(code **)(*piVar1 + 8))(DAT_008de484), iVar2 == 0)) {
        FUN_004b7990();
      }
      if ((int *)piVar1[0x15] == (int *)0x0) {
        return;
      }
    }
  }
  return;
}


