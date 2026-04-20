// Original: save8BitRawFile
// Cleaned: save8BitRawFile
// Address: 0x0860C970


/* dice::bf::ai::ObjectMap::save8BitRawFile(std::string const&) const */

undefined4 __thiscall dice::bf::ai::ObjectMap::save8BitRawFile(ObjectMap *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  allocator *__n;
  allocator *extraout_EDX;
  int iVar4;
  string *this_00;
  string local_5c [16];
  int local_4c [4];
  File local_3c [16];
  int local_2c [7];
  
  this_00 = (string *)local_2c;
  std::string::string(this_00,(string *)this);
  strlen("8Bit.raw");
  std::string::append((char *)this_00,0x86b8564);
  ref2::io::File::File(local_3c);
  std::operator+((string *)local_4c,param_1);
  iVar2 = ref2::io::File::open(local_3c,(char *)local_4c,0,1,0,param_1,this_00);
  __n = (allocator *)(local_4c[0] + -0xc);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    param_1 = local_5c;
    std::string::_Rep::_M_destroy(__n);
    __n = extraout_EDX;
  }
  if ((char)iVar2 == '\x01') {
    iVar4 = *(int *)(this + 4);
    ref2::io::File::write
              (local_3c,iVar4,(void *)(*(int *)(this + 0x10) * *(int *)(this + 8)),(size_t)__n);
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
    ref2::io::File::close(local_3c,(int)param_1);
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

