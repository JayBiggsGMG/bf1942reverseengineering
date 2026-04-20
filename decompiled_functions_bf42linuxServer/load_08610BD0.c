// Original: load
// Cleaned: load
// Address: 0x08610BD0


/* dice::bf::ai::StrategicMap::load(std::string const&) */

undefined1 __thiscall dice::bf::ai::StrategicMap::load(StrategicMap *this,string *param_1)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *__buf;
  undefined1 *extraout_ECX;
  int iVar5;
  string *psVar6;
  string *this_00;
  undefined1 *__nbytes;
  int local_188;
  int local_184;
  int local_180;
  File local_17c [16];
  int local_16c [4];
  undefined1 local_15c [304];
  int local_2c [7];
  
  this_00 = (string *)local_2c;
  std::string::string(this_00,(string *)this);
  strlen(".raw");
  std::string::append((char *)this_00,0x86b85ba);
  ref2::io::File::File(local_17c);
  psVar6 = param_1;
  std::operator+((string *)local_16c,param_1);
  iVar3 = ref2::io::File::open(local_17c,(char *)local_16c,2,0,0,psVar6,this_00);
  __buf = local_15c;
  LOCK();
  piVar1 = (int *)(local_16c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    __buf = extraout_ECX;
  }
  if ((char)iVar3 == '\x01') {
    __nbytes = __buf;
    ref2::io::File::read(local_17c,(int)&local_180,__buf,(size_t)__buf);
    ref2::io::File::read(local_17c,(int)&local_184,__buf,(size_t)__nbytes);
    iVar4 = *(int *)(this + 0x18);
    if ((local_180 == iVar4) && (iVar3 = *(int *)(this + 0x1c), local_184 == iVar3)) {
      local_188 = 0;
      if (0 < iVar3) {
        do {
          iVar5 = 0;
          if (0 < iVar4) {
            do {
              local_16c[0] = iVar5 << 6;
              iVar5 = iVar5 + 1;
              local_16c[1] = 0;
              local_16c[2] = local_188 << 6;
              ref2::io::File::read
                        (local_17c,
                         ((((local_188 << 6) >> 6) << ((byte)*(undefined4 *)(this + 0x10) & 0x1f)) +
                         (local_16c[0] >> 6)) * 0x10 + *(size_t *)(this + 4),(void *)0x10,
                         *(size_t *)(this + 4));
              iVar4 = *(int *)(this + 0x18);
            } while (iVar5 < iVar4);
            iVar3 = *(int *)(this + 0x1c);
          }
          local_188 = local_188 + 1;
        } while (local_188 < iVar3);
      }
      uVar2 = CellMap::loadRawFile(*(CellMap **)(this + 8),param_1);
      ref2::io::File::~File(local_17c);
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (0 < iVar4) {
        return uVar2;
      }
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      return uVar2;
    }
  }
  ref2::io::File::~File(local_17c);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return 0;
}

