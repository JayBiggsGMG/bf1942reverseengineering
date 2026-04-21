// Function: FUN_00484900
// Address: 00484900


int __fastcall FUN_00484900(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    for (piVar1 = (int *)(**(code **)(*param_1 + 8))(DAT_008dcbe0); piVar1 != (int *)0x0;
        piVar1 = (int *)(**(code **)(*(int *)piVar1[0x14] + 8))(DAT_008dcbe0)) {
      iVar2 = (**(code **)(*piVar1 + 0x24))(0xc4a4,0xc4a4);
      if (iVar2 != 0) {
        return iVar2;
      }
      if ((int *)piVar1[0x14] == (int *)0x0) {
        return 0;
      }
    }
  }
  return 0;
}


