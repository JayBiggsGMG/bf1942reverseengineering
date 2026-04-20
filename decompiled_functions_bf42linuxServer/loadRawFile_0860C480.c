// Original: loadRawFile
// Cleaned: loadRawFile
// Address: 0x0860C480


/* dice::bf::ai::ObjectMap::loadRawFile(std::string const&) */

undefined4 __thiscall dice::bf::ai::ObjectMap::loadRawFile(ObjectMap *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  void *__buf;
  undefined1 *__nbytes;
  void *extraout_ECX;
  uint uVar5;
  string *this_00;
  void *__nbytes_00;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60 [5];
  int local_4c [4];
  File local_3c [16];
  int local_2c [7];
  
  this_00 = (string *)local_2c;
  std::string::string(this_00,(string *)this);
  strlen(".raw");
  std::string::append((char *)this_00,0x86b85ba);
  ref2::io::File::File(local_3c);
  std::operator+((string *)local_4c,param_1);
  iVar2 = ref2::io::File::open(local_3c,(char *)local_4c,2,0,0,param_1,this_00);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  __buf = (void *)*piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((int)__buf < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    __buf = extraout_ECX;
  }
  if ((char)iVar2 == '\x01') {
    __nbytes_00 = __buf;
    ref2::io::File::read(local_3c,(int)local_60,__buf,(size_t)__buf);
    ref2::io::File::read(local_3c,(int)&local_64,__buf,(size_t)__nbytes_00);
    ref2::io::File::read(local_3c,(int)&local_68,__buf,(size_t)__nbytes_00);
    *(undefined4 *)(this + 8) = local_60[0];
    *(undefined4 *)(this + 0xc) = local_64;
    *(undefined4 *)(this + 0x10) = local_68;
    ref2::io::File::read(local_3c,(int)&local_6c,__buf,(size_t)__nbytes_00);
    ref2::io::File::read(local_3c,(int)&local_70,__buf,(size_t)__nbytes_00);
    ref2::io::File::read(local_3c,(int)&local_74,__buf,(size_t)__nbytes_00);
    *(undefined4 *)(this + 0x14) = local_6c;
    *(undefined4 *)(this + 0x18) = local_70;
    *(undefined4 *)(this + 0x1c) = local_74;
    if (*(void **)(this + 4) != (void *)0x0) {
      operator_delete__(*(void **)(this + 4));
    }
    uVar5 = *(int *)(this + 0x10) * *(int *)(this + 8);
    puVar4 = operator_new__(uVar5);
    __nbytes = puVar4;
    while (uVar5 = uVar5 - 1, uVar5 != 0xffffffff) {
      *__nbytes = 0;
      __nbytes = __nbytes + 1;
    }
    *(undefined1 **)(this + 4) = puVar4;
    iVar2 = *(int *)(this + 4);
    ref2::io::File::read
              (local_3c,iVar2,(void *)(*(int *)(this + 0x10) * *(int *)(this + 8)),(size_t)__nbytes)
    ;
    ref2::io::File::close(local_3c,iVar2);
    ref2::io::File::~File(local_3c);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    uVar3 = 1;
  }
  else {
    ref2::io::File::~File(local_3c);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    uVar3 = 0;
  }
  return uVar3;
}

