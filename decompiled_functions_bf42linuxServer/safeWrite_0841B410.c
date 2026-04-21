// Original: safeWrite
// Cleaned: safeWrite
// Address: 0x0841B410


/* dice::ref2::io::safeWrite(dice::ref2::io::IStream*, std::ostringstream const&) */

undefined1 dice::ref2::io::safeWrite(IStream *param_1,ostringstream *param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined1 uVar4;
  uint *puVar5;
  uint local_34;
  uint local_30;
  allocator local_2c [16];
  int local_1c [4];
  
  if (((byte)param_2[0x30] & 0x10) == 0) {
    std::string::string((string *)local_1c,(string *)(param_2 + 0x54));
  }
  else {
    pcVar3 = *(char **)(param_2 + 0x24);
    local_34 = *(uint *)(*(int *)(param_2 + 0x54) + -0xc);
    if (pcVar3 < *(char **)(param_2 + 0x28)) {
      puVar5 = &local_34;
      local_30 = *(int *)(param_2 + 0x2c) - (int)pcVar3;
      if (*(uint *)(*(int *)(param_2 + 0x54) + -0xc) <=
          (uint)(*(int *)(param_2 + 0x2c) - (int)pcVar3)) {
        puVar5 = &local_30;
      }
      local_34 = *puVar5;
    }
    std::string::string<char*>((string *)local_1c,pcVar3,pcVar3 + local_34,local_2c);
  }
  uVar4 = safeWrite(param_1,(string *)local_1c);
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return uVar4;
}

