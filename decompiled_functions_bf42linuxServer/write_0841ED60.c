// Original: write
// Cleaned: write
// Address: 0x0841ED60


/* dice::ref2::io::write(dice::ref2::io::IStream*, std::ostringstream const&) */

ssize_t dice::ref2::io::write(int __fd,void *__buf,size_t __n)

{
  int *piVar1;
  char *pcVar2;
  size_t __n_00;
  int iVar3;
  uint *puVar4;
  uint local_34;
  uint local_30;
  allocator local_2c [16];
  int local_1c [4];
  
  if ((*(byte *)((int)__buf + 0x30) & 0x10) == 0) {
    __n_00 = std::string::string((string *)local_1c,(string *)((int)__buf + 0x54));
  }
  else {
    pcVar2 = *(char **)((int)__buf + 0x24);
    local_34 = *(uint *)(*(int *)((int)__buf + 0x54) + -0xc);
    if (pcVar2 < *(char **)((int)__buf + 0x28)) {
      puVar4 = &local_34;
      local_30 = *(int *)((int)__buf + 0x2c) - (int)pcVar2;
      if (local_34 <= local_30) {
        puVar4 = &local_30;
      }
      local_34 = *puVar4;
    }
    __n_00 = std::string::string<char*>((string *)local_1c,pcVar2,pcVar2 + local_34,local_2c);
  }
  write(__fd,local_1c,__n_00);
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    iVar3 = std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return iVar3;
}

