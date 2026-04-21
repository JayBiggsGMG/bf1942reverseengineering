// Original: load8BitRawFile
// Cleaned: load8BitRawFile
// Address: 0x0860C800


/* dice::bf::ai::ObjectMap::load8BitRawFile(std::string const&) */

undefined4 __thiscall dice::bf::ai::ObjectMap::load8BitRawFile(ObjectMap *this,string *param_1)

{
  int *piVar1;
  size_t *psVar2;
  int iVar3;
  size_t __nbytes;
  size_t extraout_ECX;
  string *this_00;
  int local_4c [4];
  File local_3c [16];
  int local_2c [7];
  
  this_00 = (string *)local_2c;
  std::string::string(this_00,(string *)this);
  if (*(int *)(this + 4) == 0) {
    strlen("8Bit.raw");
    std::string::append((char *)this_00,0x86b8564);
    ref2::io::File::File(local_3c);
    std::operator+((string *)local_4c,param_1);
    iVar3 = ref2::io::File::open(local_3c,(char *)local_4c,2,0,0,param_1,this_00);
    LOCK();
    psVar2 = (size_t *)(local_4c[0] + -4);
    __nbytes = *psVar2;
    *psVar2 = *psVar2 - 1;
    UNLOCK();
    if ((int)__nbytes < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
      __nbytes = extraout_ECX;
    }
    if ((char)iVar3 == '\x01') {
      iVar3 = *(int *)(this + 4);
      ref2::io::File::read
                (local_3c,iVar3,(void *)(*(int *)(this + 0x10) * *(int *)(this + 8)),__nbytes);
      ref2::io::File::close(local_3c,iVar3);
      ref2::io::File::~File(local_3c);
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      return 1;
    }
    ref2::io::File::~File(local_3c);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  else {
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return 0;
}

