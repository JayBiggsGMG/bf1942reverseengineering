// Original: save8BitRawFile
// Cleaned: save8BitRawFile
// Address: 0x085FFD80


/* dice::bf::ai::CellMap::save8BitRawFile(std::string const&) const */

undefined4 __thiscall dice::bf::ai::CellMap::save8BitRawFile(CellMap *this,string *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  void *__fd;
  size_t __n;
  size_t extraout_EDX;
  size_t extraout_EDX_00;
  int iVar5;
  void *__buf;
  size_t sVar6;
  string *psVar7;
  int local_180;
  File local_17c [16];
  int local_16c [80];
  undefined1 *local_2c [7];
  
  psVar7 = (string *)local_2c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  std::string::assign(psVar7);
  strlen("8Bit.raw");
  std::string::append((char *)psVar7,0x86b8564);
  ref2::io::File::File(local_17c);
  std::operator+((string *)local_16c,param_1);
  iVar3 = ref2::io::File::open(local_17c,(char *)local_16c,0,1,0,param_1,psVar7);
  LOCK();
  piVar1 = (int *)(local_16c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
  }
  if ((char)iVar3 == '\x01') {
    __buf = (void *)((*(int *)(this + 0x14) << ((byte)*(undefined4 *)(this + 0x10) & 0x1f)) >>
                    ((byte)*(undefined4 *)(this + 0x2c) & 0x1f));
    sVar6 = (*(int *)(this + 0x1c) << ((byte)*(undefined4 *)(this + 0x10) & 0x1f)) >>
            ((byte)*(undefined4 *)(this + 0x2c) & 0x1f);
    __fd = operator_new__((uint)__buf);
    uVar4 = *(undefined4 *)(this + 0x28);
    local_180 = 0;
    __n = sVar6;
    if (0 < (int)sVar6) {
      do {
        iVar5 = 0;
        if (0 < (int)__buf) {
          do {
            local_16c[0] = iVar5 << ((byte)*(undefined4 *)(this + 0x2c) & 0x1f);
            local_16c[2] = local_180 << ((byte)*(undefined4 *)(this + 0x2c) & 0x1f);
            local_16c[1] = 0;
            cVar2 = (**(code **)(*(int *)this + 0x10))(this,local_16c,local_16c[0],local_16c[0]);
            *(char *)(iVar5 + (int)__fd) =
                 cVar2 * (char)(0xff / (longlong)((1 << ((byte)uVar4 & 0x1f)) + -1));
            iVar5 = iVar5 + 1;
            __n = extraout_EDX_00;
          } while (iVar5 < (int)__buf);
        }
        ref2::io::File::write(local_17c,(int)__fd,__buf,__n);
        local_180 = local_180 + 1;
        __n = extraout_EDX;
      } while (local_180 < (int)sVar6);
    }
    if (__fd != (void *)0x0) {
      operator_delete__(__fd);
    }
    ref2::io::File::~File(local_17c);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    uVar4 = 1;
  }
  else {
    ref2::io::File::~File(local_17c);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    uVar4 = 0;
  }
  return uVar4;
}

