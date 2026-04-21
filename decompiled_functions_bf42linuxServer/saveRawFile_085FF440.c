// Original: saveRawFile
// Cleaned: saveRawFile
// Address: 0x085FF440


/* dice::bf::ai::CellMap::saveRawFile(std::string const&) */

undefined4 __thiscall dice::bf::ai::CellMap::saveRawFile(CellMap *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *__buf;
  size_t sVar5;
  size_t extraout_EDX;
  size_t extraout_EDX_00;
  int iVar6;
  string *psVar7;
  undefined4 *__n;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  size_t local_16c [80];
  undefined1 *local_2c [7];
  
  psVar7 = (string *)local_2c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  std::string::assign(psVar7);
  strlen(".raw");
  std::string::append((char *)psVar7,0x86b85ba);
  local_17c = 0;
  local_178 = 0;
  local_174 = 0;
  local_16c[0] = 0;
  local_16c[1] = 0;
  local_16c[2] = 0;
  pack(this,(MapPos *)local_16c,(MapPos *)&local_17c);
  ref2::io::File::File((File *)&local_17c);
  std::operator+((string *)local_16c,param_1);
  iVar2 = ref2::io::File::open((File *)&local_17c,(char *)local_16c,0,1,0,param_1,psVar7);
  LOCK();
  piVar1 = (int *)(local_16c[0] - 4);
  iVar6 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  sVar5 = local_16c[0];
  if (iVar6 < 1) {
    sVar5 = std::string::_Rep::_M_destroy((allocator *)(local_16c[0] - 0xc));
  }
  if ((char)iVar2 == '\x01') {
    ref2::io::File::write((int)&local_17c,*(void **)(this + 0x18),sVar5);
    ref2::io::File::write((int)&local_17c,*(void **)(this + 0x20),sVar5);
    ref2::io::File::write((int)&local_17c,*(void **)(this + 0x10),sVar5);
    ref2::io::File::write((int)&local_17c,*(void **)(this + 0x2c),sVar5);
    ref2::io::File::write((int)&local_17c,*(void **)(this + 0x24),sVar5);
    puVar4 = (undefined4 *)(*(int *)(this + 0x3c) - *(int *)(this + 0x38) >> 2);
    ref2::io::File::write((int)&local_17c,puVar4,sVar5);
    __buf = *(undefined4 **)(this + 0x38);
    sVar5 = extraout_EDX;
    if (__buf != *(undefined4 **)(this + 0x3c)) {
      do {
        puVar4 = (undefined4 *)*__buf;
        __buf = __buf + 1;
        puVar4 = (undefined4 *)*puVar4;
        ref2::io::File::write((int)&local_17c,puVar4,sVar5);
        sVar5 = extraout_EDX_00;
      } while (__buf != *(undefined4 **)(this + 0x3c));
    }
    iVar6 = 0;
    if (0 < *(int *)(this + 0x14) << ((byte)*(undefined4 *)(this + 0x20) & 0x1f)) {
      do {
        __n = __buf;
        __buf = (undefined4 *)getSpecialCellId(this,*(uint **)(*(int *)(this + 0x34) + iVar6 * 4));
        puVar4 = __buf;
        sVar5 = ref2::io::File::write((int)&local_17c,__buf,(size_t)__n);
        if ((int)__buf < 0) {
          puVar4 = *(undefined4 **)(*(int *)(this + 0x34) + iVar6 * 4);
          ref2::io::File::write
                    ((File *)&local_17c,(int)puVar4,(void *)(*(int *)(this + 4) << 2),sVar5);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(this + 0x14) << ((byte)*(undefined4 *)(this + 0x20) & 0x1f));
    }
    ref2::io::File::close((File *)&local_17c,(int)puVar4);
    ref2::io::File::~File((File *)&local_17c);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    uVar3 = 1;
  }
  else {
    ref2::io::File::~File((File *)&local_17c);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    uVar3 = 0;
  }
  return uVar3;
}

