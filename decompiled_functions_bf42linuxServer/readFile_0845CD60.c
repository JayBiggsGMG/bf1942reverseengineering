// Original: readFile
// Cleaned: readFile
// Address: 0x0845CD60


/* dice::ref2::io::UnixFileSystem::readFile(std::string const&, void*, unsigned int, unsigned int&)
    */

undefined4 __thiscall
dice::ref2::io::UnixFileSystem::readFile
          (UnixFileSystem *this,string *param_1,void *param_2,uint param_3,uint *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *__buf;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int local_4c [4];
  UnixFileStream local_3c [44];
  
  UnixFileStream::UnixFileStream(local_3c,this);
  fixFileName((UnixFileSystem *)local_4c,param_1);
  iVar3 = UnixFileStream::open(local_3c,(char *)local_4c,2,0,0);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  if ((char)iVar3 == '\0') {
    *param_4 = 0;
    UnixFileStream::~UnixFileStream(local_3c);
    uVar5 = 0;
  }
  else {
    uVar6 = UnixFileStream::getSize(local_3c);
    __buf = (void *)uVar6;
    if (param_3 < (void *)uVar6) {
      __buf = (void *)param_3;
    }
    uVar4 = UnixFileStream::read(local_3c,(int)param_2,__buf,(size_t)((ulonglong)uVar6 >> 0x20));
    *param_4 = uVar4;
    UnixFileStream::~UnixFileStream(local_3c);
    uVar5 = 1;
  }
  return uVar5;
}

