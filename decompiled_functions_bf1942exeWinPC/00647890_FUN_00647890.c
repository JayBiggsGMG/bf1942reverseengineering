// Function: FUN_00647890
// Address: 00647890


void __fastcall FUN_00647890(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_8;
  int local_4;
  
  DAT_00959c18 = *(undefined4 *)(param_1 + 0x34);
  if (*(char *)(param_1 + 0x48) != '\0') {
    _BinkPause_8(*(undefined4 *)(param_1 + 0x28),0);
    *(undefined1 *)(param_1 + 0x48) = 0;
  }
  _BinkSetVolume_12(*(undefined4 *)(param_1 + 0x28),0,*(undefined4 *)(param_1 + 0x3c));
  local_8 = _BinkWait_4(*(undefined4 *)(param_1 + 0x28));
  if (local_8 == 0) {
    local_4 = local_8;
    _BinkDoFrame_4(*(undefined4 *)(param_1 + 0x28));
    if (*(char *)(param_1 + 0x2c) == '\0') {
      uVar2 = *(undefined4 *)(param_1 + 0x34);
      uVar3 = 0;
      cVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x28))(0,uVar2,0,&local_8,0);
      if (cVar1 == '\0') {
        return;
      }
      _BinkCopyToBuffer_28
                (*(int *)(param_1 + 0x28),uVar2,uVar3,*(undefined4 *)(*(int *)(param_1 + 0x28) + 4),
                 0,0,-(uint)(*(int *)(param_1 + 0x30) != 0) & 0x80000000 | *(uint *)(param_1 + 0x38)
                );
      if (0 < *(int *)(param_1 + 0x30)) {
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
      }
      (**(code **)(**(int **)(param_1 + 0x24) + 0x2c))(0);
    }
    _BinkNextFrame_4(*(undefined4 *)(param_1 + 0x28));
  }
  return;
}


