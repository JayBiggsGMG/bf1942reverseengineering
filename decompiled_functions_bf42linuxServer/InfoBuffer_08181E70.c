// Original: InfoBuffer
// Cleaned: InfoBuffer
// Address: 0x08181E70


/* dice::bf::InfoBuffer::InfoBuffer() */

void __thiscall dice::bf::InfoBuffer::InfoBuffer(InfoBuffer *this)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_40 [4];
  allocator local_3c [16];
  int local_2c [7];
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 5;
  std::string::string((string *)local_2c,"",local_3c);
  iVar2 = *(int *)(this + 4);
  uVar3 = iVar2 - *(int *)this >> 2;
  if (uVar3 < 6) {
    std::vector<std::string,std::allocator<std::string>>::_M_fill_insert
              ((vector<std::string,std::allocator<std::string>> *)this,iVar2,5 - uVar3,
               (string *)local_2c);
  }
  else {
    std::vector<std::string,std::allocator<std::string>>::erase
              (local_40,this,*(int *)this + 0x14,iVar2);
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

