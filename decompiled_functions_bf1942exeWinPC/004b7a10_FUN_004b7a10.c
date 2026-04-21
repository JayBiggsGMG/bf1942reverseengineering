// Function: FUN_004b7a10
// Address: 004b7a10


void __fastcall FUN_004b7a10(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1[0x1a] != 0) {
    *(undefined1 *)(param_1[0x1a] + 0xc) = 0;
  }
  piVar1 = (int *)(**(code **)(*param_1 + 0x78))();
  if (piVar1 != (int *)0x0) {
    for (piVar1 = (int *)(**(code **)(*piVar1 + 8))(DAT_008dcbe8); piVar1 != (int *)0x0;
        piVar1 = (int *)(**(code **)(*(int *)piVar1[0x15] + 8))(DAT_008dcbe8)) {
      if ((param_2 != '\0') || (iVar2 = (**(code **)(*piVar1 + 8))(DAT_008de484), iVar2 == 0)) {
        FUN_004b7a10();
      }
      if ((int *)piVar1[0x15] == (int *)0x0) {
        return;
      }
    }
  }
  return;
}


