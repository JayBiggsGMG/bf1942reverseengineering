// Original: saveRawFile
// Cleaned: saveRawFile
// Address: 0x0860C670


/* dice::bf::ai::ObjectMap::saveRawFile(std::string const&) const */

undefined4 __thiscall dice::bf::ai::ObjectMap::saveRawFile(ObjectMap *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  string *this_00;
  size_t __n;
  size_t local_4c [4];
  File local_3c [16];
  int local_2c [7];
  
  this_00 = (string *)local_2c;
  std::string::string(this_00,(string *)this);
  strlen(".raw");
  std::string::append((char *)this_00,0x86b85ba);
  ref2::io::File::File(local_3c);
  std::operator+((string *)local_4c,param_1);
  iVar2 = ref2::io::File::open(local_3c,(char *)local_4c,0,1,0,param_1,this_00);
  LOCK();
  piVar1 = (int *)(local_4c[0] - 4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    local_4c[0] = std::string::_Rep::_M_destroy((allocator *)(local_4c[0] - 0xc));
  }
  if ((char)iVar2 == '\x01') {
    __n = local_4c[0];
    ref2::io::File::write((int)local_3c,*(void **)(this + 8),local_4c[0]);
    ref2::io::File::write((int)local_3c,*(void **)(this + 0xc),local_4c[0]);
    ref2::io::File::write((int)local_3c,*(void **)(this + 0x10),local_4c[0]);
    ref2::io::File::write((int)local_3c,*(void **)(this + 0x14),local_4c[0]);
    ref2::io::File::write((int)local_3c,*(void **)(this + 0x18),local_4c[0]);
    ref2::io::File::write((int)local_3c,*(void **)(this + 0x1c),local_4c[0]);
    iVar4 = *(int *)(this + 4);
    ref2::io::File::write(local_3c,iVar4,(void *)(*(int *)(this + 0x10) * *(int *)(this + 8)),__n);
    ref2::io::File::close(local_3c,iVar4);
    ref2::io::File::~File(local_3c);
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
    ref2::io::File::~File(local_3c);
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

