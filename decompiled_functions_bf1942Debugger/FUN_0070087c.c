/*
 * Program: BF1942_r.exe
 * Function: FUN_0070087c
 * Entry: 0070087c
 * Naming: address-based
 */


void FUN_0070087c(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  
  DAT_00bfe56c = *(undefined4 *)(in_ECX + 0x34);
  if (*(char *)(in_ECX + 0x48) != '\0') {
    _BinkPause_8(*(undefined4 *)(in_ECX + 0x28),0);
    *(undefined1 *)(in_ECX + 0x48) = 0;
  }
  _BinkSetVolume_12(*(undefined4 *)(in_ECX + 0x28),0,*(undefined4 *)(in_ECX + 0x3c));
  iVar2 = _BinkWait_4(*(undefined4 *)(in_ECX + 0x28));
  if (iVar2 == 0) {
    local_c = 0;
    local_8 = 0;
    _BinkDoFrame_4(*(undefined4 *)(in_ECX + 0x28));
    if (*(char *)(in_ECX + 0x2c) == '\0') {
      cVar1 = (**(code **)(**(int **)(in_ECX + 0x24) + 0x28))
                        (0,*(undefined4 *)(in_ECX + 0x34),0,&local_c,0);
      if (cVar1 == '\0') {
        return;
      }
      _BinkCopyToBuffer_28
                (*(int *)(in_ECX + 0x28),local_c,local_8,
                 *(undefined4 *)(*(int *)(in_ECX + 0x28) + 4),0,0,
                 -(uint)(*(int *)(in_ECX + 0x30) != 0) & 0x80000000 | *(uint *)(in_ECX + 0x38));
      if (0 < *(int *)(in_ECX + 0x30)) {
        *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + -1;
      }
      (**(code **)(**(int **)(in_ECX + 0x24) + 0x2c))(0);
    }
    _BinkNextFrame_4(*(undefined4 *)(in_ECX + 0x28));
  }
  return;
}


