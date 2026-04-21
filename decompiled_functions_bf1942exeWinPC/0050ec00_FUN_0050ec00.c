// Function: FUN_0050ec00
// Address: 0050ec00


void __fastcall FUN_0050ec00(int *param_1)

{
  if ((char)param_1[0x3a] == '\0') {
    if ((int *)param_1[0x14] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x14] + 0x80))(param_1);
    }
    if ((undefined4 *)param_1[0x3d] != &DAT_00990358) {
      (**(code **)(*DAT_00990350 + 0x18))((undefined4 *)param_1[0x3d]);
      param_1[0x3d] = (int)&DAT_00990358;
    }
    if ((char)param_1[0x3a] == '\0') {
      (**(code **)(*param_1 + 0x28))(1,0);
      (**(code **)(*DAT_00990458 + 0x110))(param_1);
      *(undefined1 *)(param_1 + 0x3a) = 1;
    }
  }
  return;
}


