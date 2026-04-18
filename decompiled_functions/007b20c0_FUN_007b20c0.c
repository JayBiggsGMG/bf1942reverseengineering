// Function: FUN_007b20c0
// Address: 007b20c0


undefined4 __thiscall
FUN_007b20c0(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    piVar1 = (int *)FUN_00742710();
    (**(code **)(*piVar1 + 4))(*(undefined4 *)(param_1 + 0x18),param_2,param_3,param_4);
  }
  *param_4 = *(undefined1 *)(param_1 + 0x1c);
  return 1;
}


