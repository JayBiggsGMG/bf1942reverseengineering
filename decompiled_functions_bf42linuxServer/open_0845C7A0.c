// Original: open
// Cleaned: open
// Address: 0x0845C7A0


/* dice::ref2::io::UnixFileSystem::open(std::string const&, dice::ref2::io::FileMode,
   dice::ref2::io::FileAccess, unsigned int) */

int __thiscall
dice::ref2::io::UnixFileSystem::open(UnixFileSystem *this,char *__file,int __oflag,...)

{
  int *piVar1;
  int iVar2;
  UnixFileStream *this_00;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_stack_00000010;
  uint in_stack_00000014;
  uint uVar6;
  int *local_3c [4];
  int local_2c [7];
  
  this_00 = operator_new(0x20);
  UnixFileStream::UnixFileStream(this_00,this);
  fixFileName((UnixFileSystem *)local_2c,(string *)__file);
  iVar3 = UnixFileStream::open(this_00,(char *)local_2c,__oflag,in_stack_00000010,in_stack_00000014)
  ;
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    __file = (char *)local_3c;
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  if ((char)iVar3 == '\x01') {
    if ((((__oflag == 2) && (in_stack_00000010 == 0)) &&
        (uVar4 = (in_stack_00000014 ^ 1) & 1, (char)uVar4 != '\0')) &&
       ((in_stack_00000014 & 2) == 0)) {
      local_3c[0] = (int *)0x0;
      uVar6 = uVar4;
      SmartItf<dice::ref2::io::IBufferedStream,&dice::ref2::io::IID_IBufferedStream>::create
                ((SmartItf<dice::ref2::io::IBufferedStream,&dice::ref2::io::IID_IBufferedStream> *)
                 local_3c,CID_BufferedStream);
      piVar1 = local_3c[0];
      iVar2 = *local_3c[0];
      uVar5 = (**(code **)(*(int *)this_00 + 8))(this_00,IID_IStream,uVar4,uVar6);
      (**(code **)(iVar2 + 0x28))(piVar1,uVar5);
      (**(code **)*local_3c[0])(local_3c[0]);
      (**(code **)(*(int *)this_00 + 4))(this_00);
      this_00 = (UnixFileStream *)(**(code **)(*local_3c[0] + 8))(local_3c[0],IID_INonlinearStream);
      if (local_3c[0] != (int *)0x0) {
        (**(code **)(*local_3c[0] + 4))(local_3c[0]);
      }
    }
  }
  else {
    if (this_00 != (UnixFileStream *)0x0) {
      (**(code **)(*(int *)this_00 + 0x38))(this_00,__file);
    }
    this_00 = (UnixFileStream *)0x0;
  }
  return (int)this_00;
}

