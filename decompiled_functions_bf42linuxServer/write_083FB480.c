// Original: write
// Cleaned: write
// Address: 0x083FB480


/* dice::ref2::io::File::write(std::ostringstream&) */

ssize_t __thiscall dice::ref2::io::File::write(File *this,int __fd,void *__buf,size_t __n)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  void *__buf_00;
  undefined4 uVar4;
  size_t __n_00;
  ssize_t sVar5;
  uint *puVar6;
  uint local_34;
  uint local_30;
  allocator local_2c [16];
  int local_1c [4];
  
  if ((*(byte *)(__fd + 0x30) & 0x10) == 0) {
    uVar4 = std::string::string((string *)local_1c,(string *)(__fd + 0x54));
  }
  else {
    pcVar3 = *(char **)(__fd + 0x24);
    local_34 = *(uint *)(*(int *)(__fd + 0x54) + -0xc);
    if (pcVar3 < *(char **)(__fd + 0x28)) {
      puVar6 = &local_34;
      local_30 = *(int *)(__fd + 0x2c) - (int)pcVar3;
      if (local_34 <= local_30) {
        puVar6 = &local_30;
      }
      local_34 = *puVar6;
    }
    uVar4 = std::string::string<char*>((string *)local_1c,pcVar3,pcVar3 + local_34,local_2c);
  }
  __n_00 = CONCAT31((int3)((uint)uVar4 >> 8),std::string::_Rep::_S_terminal);
  __buf_00 = *(void **)(local_1c[0] + -0xc);
  *(undefined1 *)((int)__buf_00 + local_1c[0]) = std::string::_Rep::_S_terminal;
  sVar5 = write(this,local_1c[0],__buf_00,__n_00);
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return sVar5;
}

