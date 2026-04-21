// Original: load8BitRawFile
// Cleaned: load8BitRawFile
// Address: 0x085FFFD0


/* dice::bf::ai::CellMap::load8BitRawFile(std::string const&) */

undefined4 __thiscall dice::bf::ai::CellMap::load8BitRawFile(CellMap *this,string *param_1)

{
  int *piVar1;
  void *__buf;
  int iVar2;
  undefined4 uVar3;
  string *psVar4;
  size_t __nbytes;
  size_t sVar5;
  uint uVar6;
  int iVar7;
  int local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  int local_16c [4];
  string local_15c [304];
  undefined1 *local_2c [7];
  
  psVar4 = (string *)local_2c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  std::string::assign(psVar4);
  strlen("8Bit.raw");
  std::string::append((char *)psVar4,0x86b8564);
  __buf = (void *)((*(int *)(this + 0x14) << ((byte)*(undefined4 *)(this + 0x10) & 0x1f)) >>
                  ((byte)*(undefined4 *)(this + 0x2c) & 0x1f));
  sVar5 = (*(int *)(this + 0x1c) << ((byte)*(undefined4 *)(this + 0x10) & 0x1f)) >>
          ((byte)*(undefined4 *)(this + 0x2c) & 0x1f);
  local_17c = 0;
  local_178 = 0;
  local_174 = 0;
  local_16c[0] = 0;
  local_16c[1] = 0;
  local_16c[2] = 0;
  unPack(this,(MapPos *)local_16c,(MapPos *)&local_17c);
  ref2::io::File::File((File *)&local_17c);
  std::operator+((string *)local_16c,param_1);
  iVar2 = ref2::io::File::open((File *)&local_17c,(char *)local_16c,2,0,0,param_1,psVar4);
  psVar4 = local_15c;
  LOCK();
  piVar1 = (int *)(local_16c[0] + -4);
  iVar7 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar7 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    param_1 = psVar4;
  }
  if ((char)iVar2 == '\x01') {
    psVar4 = operator_new__((uint)__buf);
    local_180 = 0;
    __nbytes = sVar5;
    if (0 < (int)sVar5) {
      do {
        iVar7 = 0;
        param_1 = psVar4;
        __nbytes = ref2::io::File::read((File *)&local_17c,(int)psVar4,__buf,__nbytes);
        if (0 < (int)__buf) {
          do {
            uVar6 = (uint)(byte)psVar4[iVar7];
            switch(*(undefined4 *)(this + 0x24)) {
            case 0:
              uVar6 = (int)uVar6 >> 7;
              break;
            case 1:
              uVar6 = (int)uVar6 >> 6;
              break;
            case 2:
              uVar6 = (int)uVar6 >> 4;
              break;
            case 4:
              uVar6 = uVar6 << 4;
              break;
            case 5:
              uVar6 = uVar6 << 0x18;
            }
            local_16c[2] = local_180 << ((byte)*(undefined4 *)(this + 0x2c) & 0x1f);
            local_16c[0] = iVar7 << ((byte)*(undefined4 *)(this + 0x2c) & 0x1f);
            local_16c[1] = 0;
            iVar7 = iVar7 + 1;
            param_1 = (string *)local_16c;
            __nbytes = (**(code **)(*(int *)this + 8))(this,param_1,uVar6,local_16c[2]);
          } while (iVar7 < (int)__buf);
        }
        local_180 = local_180 + 1;
      } while (local_180 < (int)sVar5);
    }
    ref2::io::File::close((File *)&local_17c,(int)param_1);
    if (psVar4 != (string *)0x0) {
      operator_delete__(psVar4);
    }
    ref2::io::File::~File((File *)&local_17c);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar7 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    uVar3 = 1;
  }
  else {
    ref2::io::File::~File((File *)&local_17c);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar7 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    uVar3 = 0;
  }
  return uVar3;
}

