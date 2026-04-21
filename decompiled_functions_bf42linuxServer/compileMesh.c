// Original: compileMesh
// Cleaned: compileMesh
// Address: 0x08485A10


/* dice::bf::ai::(anonymous namespace)::compileMesh(std::string const&) */

void dice::bf::ai::(anonymous_namespace)::compileMesh(string *param_1)

{
  uint *puVar1;
  uint __n;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ushort *__fd;
  int iVar6;
  undefined *__fd_00;
  undefined *puVar7;
  uint uVar8;
  uint local_194;
  ushort local_18e [17];
  int local_16c [4];
  int local_15c [4];
  undefined local_14c [288];
  int local_2c [7];
  
  puVar7 = local_14c;
  __n = *(int *)(*(int *)param_1 + -0xc) - 3;
  std::string::string((string *)local_2c,param_1,0,__n);
  piVar2 = (int *)(**(code **)(*IAIMeshLoader::instance + 0xc))
                            (IAIMeshLoader::instance,(string *)local_2c);
  std::operator+((char *)local_15c,(string *)"AIMeshes/");
  std::string::string((string *)local_16c,(string *)local_15c);
  uVar3 = strlen(".aim");
  __fd_00 = &DAT_086b7a4f;
  std::string::append((char *)local_16c,0x86b7a4f);
  LOCK();
  puVar1 = (uint *)(local_15c[0] + -4);
  uVar8 = *puVar1;
  *puVar1 = *puVar1 - 1;
  UNLOCK();
  if ((int)uVar8 < 1) {
    __n = uVar8;
    std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    __fd_00 = puVar7;
    uVar3 = uVar8;
  }
  ref2::io::File::File((File *)local_15c);
  iVar4 = ref2::io::File::open((File *)local_15c,(char *)local_16c,0,2,0,__fd_00,uVar3);
  if ((char)iVar4 == '\0') {
    ref2::io::File::close((File *)local_15c,(int)__fd_00);
  }
  local_18e[0] = (**(code **)(*piVar2 + 0x20))(piVar2);
  __fd = local_18e;
  ref2::io::File::write((File *)local_15c,(int)__fd,(void *)0x2,__n);
  local_194 = 0;
  if (local_18e[0] != 0) {
    do {
      iVar6 = 0;
      iVar4 = (**(code **)(*piVar2 + 0x24))(piVar2);
      do {
        iVar5 = (**(code **)(*piVar2 + 0x1c))(piVar2);
        __fd = (ushort *)(iVar5 + (uint)*(ushort *)(iVar4 + local_194 * 8 + iVar6 * 2) * 0x10);
        iVar6 = iVar6 + 1;
        ref2::io::File::write((File *)local_15c,(int)__fd,(void *)0xc,__n);
      } while (iVar6 < 3);
      local_194 = local_194 + 1;
    } while (local_194 < local_18e[0]);
  }
  ref2::io::File::close((File *)local_15c,(int)__fd);
  ref2::io::File::~File((File *)local_15c);
  LOCK();
  piVar2 = (int *)(local_16c[0] + -4);
  iVar4 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
  }
  LOCK();
  piVar2 = (int *)(local_2c[0] + -4);
  iVar4 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return;
}

