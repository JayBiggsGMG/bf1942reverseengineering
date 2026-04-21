// Original: save
// Cleaned: save
// Address: 0x086109C0


/* dice::bf::ai::StrategicMap::save(std::string const&) const */

undefined4 __thiscall dice::bf::ai::StrategicMap::save(StrategicMap *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  size_t __n;
  int iVar4;
  int iVar5;
  string *psVar6;
  string *this_00;
  int local_180;
  File local_17c [16];
  size_t local_16c [80];
  int local_2c [7];
  
  this_00 = (string *)local_2c;
  std::string::string(this_00,(string *)this);
  strlen(".raw");
  std::string::append((char *)this_00,0x86b85ba);
  ref2::io::File::File(local_17c);
  psVar6 = param_1;
  std::operator+((string *)local_16c,param_1);
  iVar2 = ref2::io::File::open(local_17c,(char *)local_16c,0,1,0,psVar6,this_00);
  LOCK();
  piVar1 = (int *)(local_16c[0] - 4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  __n = local_16c[0];
  if (iVar4 < 1) {
    __n = std::string::_Rep::_M_destroy((allocator *)(local_16c[0] - 0xc));
  }
  if ((char)iVar2 == '\x01') {
    ref2::io::File::write((int)local_17c,*(void **)(this + 0x18),__n);
    ref2::io::File::write((int)local_17c,*(void **)(this + 0x1c),__n);
    local_180 = 0;
    iVar4 = *(int *)(this + 0x1c);
    if (0 < iVar4) {
      iVar2 = *(int *)(this + 0x18);
      do {
        iVar5 = 0;
        if (0 < iVar2) {
          do {
            local_16c[0] = iVar5 << 6;
            iVar5 = iVar5 + 1;
            local_16c[1] = 0;
            local_16c[2] = local_180 << 6;
            ref2::io::File::write
                      (local_17c,
                       ((((local_180 << 6) >> 6) << ((byte)*(undefined4 *)(this + 0x10) & 0x1f)) +
                       ((int)local_16c[0] >> 6)) * 0x10 + *(int *)(this + 4),(void *)0x10,
                       (size_t)this);
            iVar2 = *(int *)(this + 0x18);
          } while (iVar5 < iVar2);
          iVar4 = *(int *)(this + 0x1c);
        }
        local_180 = local_180 + 1;
      } while (local_180 < iVar4);
    }
    CellMap::saveRawFile(*(CellMap **)(this + 8),param_1);
    ref2::io::File::~File(local_17c);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    uVar3 = 1;
  }
  else {
    ref2::io::File::~File(local_17c);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    uVar3 = 0;
  }
  return uVar3;
}

