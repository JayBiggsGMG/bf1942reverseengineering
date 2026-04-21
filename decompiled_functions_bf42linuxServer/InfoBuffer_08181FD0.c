// Original: InfoBuffer
// Cleaned: InfoBuffer
// Address: 0x08181FD0


/* dice::bf::InfoBuffer::InfoBuffer(int) */

void __thiscall dice::bf::InfoBuffer::InfoBuffer(InfoBuffer *this,int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_40 [4];
  allocator local_3c [16];
  int local_2c [7];
  
  *(int *)(this + 0xc) = param_1;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  std::string::string((string *)local_2c,"",local_3c);
  iVar2 = *(int *)(this + 4);
  uVar3 = iVar2 - *(int *)this >> 2;
  if ((uint)param_1 < uVar3) {
    std::vector<std::string,std::allocator<std::string>>::erase
              (local_40,this,*(int *)this + param_1 * 4,iVar2);
  }
  else {
    std::vector<std::string,std::allocator<std::string>>::_M_fill_insert
              ((vector<std::string,std::allocator<std::string>> *)this,iVar2,param_1 - uVar3,
               local_2c);
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return;
}

