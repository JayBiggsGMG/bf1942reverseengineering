/*
 * Program: Battlefield 1942
 * Function: _MoveWindow_Win32
 * Entry: 0002b244
 * Naming: semantic
 */


undefined8
_MoveWindow_Win32(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 int param_6)

{
  bool bVar1;
  int iVar3;
  undefined8 uVar2;
  short local_50;
  short local_4e;
  short local_48;
  short local_46;
  short local_44;
  short local_42;
  int *local_40 [2];
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar3 = _IsWindow();
  if (iVar3 != 0) {
    bVar1 = false;
    if ((*param_1 != 0) && (*(char *)(param_1 + 1) != '\0')) {
      bVar1 = true;
    }
    if (bVar1) {
      bVar1 = false;
      if (((*param_1 != 0) && (*(char *)(param_1 + 1) != '\0')) &&
         (*(char *)((int)param_1 + 5) != '\0')) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar2 = _GetWindowFromPort(*(undefined4 *)param_1[5]);
        _GetWindowBounds(uVar2,0x28,&local_50);
        param_2 = param_2 + local_4e;
        param_3 = param_3 + local_50;
      }
      uVar2 = _GetWindowFromPort(*param_1);
      local_48 = (short)param_3;
      local_44 = local_48 + (short)param_5;
      local_46 = (short)param_2;
      local_42 = local_46 + (short)param_4;
      _SetWindowBounds(uVar2,0x21,&local_48);
      _memset(local_40,0,0x1c);
      local_40[0] = param_1;
      local_38 = param_2;
      local_34 = param_3;
      local_30 = param_4;
      local_2c = param_5;
      _SendMessageA(param_1,0x46,0,local_40);
      _SendMessageA(param_1,0x47,0,local_40);
      if (param_6 != 0) {
        _SendMessageA(param_1,0xf,0,0);
      }
      return 1;
    }
  }
  return 0;
}


