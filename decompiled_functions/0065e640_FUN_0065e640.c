// Function: FUN_0065e640
// Address: 0065e640


void __thiscall FUN_0065e640(undefined1 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2;
  if (0 < param_2) {
    do {
      FUN_0065e180(*(undefined4 *)(param_1 + 0x88));
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (param_2 != 0) {
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 8) + 0xc))(param_2);
  }
  *param_1 = 1;
  *(undefined4 *)(param_1 + 0x178) = 0;
  return;
}


