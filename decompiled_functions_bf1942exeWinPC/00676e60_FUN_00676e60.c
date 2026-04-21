// Function: FUN_00676e60
// Address: 00676e60


undefined4 __thiscall FUN_00676e60(int *param_1,char param_2)

{
  char cVar1;
  
  if (param_1[0x11] != 0) {
    if ((param_1[0x13] == 0) &&
       (cVar1 = (**(code **)(*(int *)param_1[0xe] + 0x18))(), cVar1 == '\0')) {
      return 0;
    }
    FUN_006728a0(param_1);
  }
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    *(undefined1 *)(param_1 + 0xd) = 0;
  }
  if (param_2 != '\0') {
    (**(code **)(*param_1 + 0x5c))();
  }
  cVar1 = (**(code **)(*param_1 + 0x6c))();
  if (cVar1 == '\0') {
    return 0;
  }
  *(undefined1 *)(param_1 + 3) = 1;
  return 1;
}


