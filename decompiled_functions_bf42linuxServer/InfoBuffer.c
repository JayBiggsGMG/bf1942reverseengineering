// Original: InfoBuffer
// Cleaned: InfoBuffer
// Address: 0x08181D80


/* dice::bf::InfoBuffer::InfoBuffer() */

void __thiscall dice::bf::InfoBuffer::InfoBuffer(InfoBuffer *this)

{
  string *psVar1;
  int *piVar2;
  int iVar3;
  string *psVar4;
  string *this_00;
  uint uVar5;
  allocator local_3c [16];
  int local_2c [7];
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 5;
  std::string::string((string *)local_2c,"",local_3c);
  iVar3 = *(int *)(this + 4);
  uVar5 = iVar3 - *(int *)this >> 2;
  if (uVar5 < 6) {
    std::vector<std::string,std::allocator<std::string>>::_M_fill_insert
              ((vector<std::string,std::allocator<std::string>> *)this,iVar3,5 - uVar5,
               (string *)local_2c);
  }
  else {
    psVar4 = *(string **)(this + 4);
    psVar1 = (string *)(*(int *)this + 0x14);
    for (this_00 = psVar1; this_00 != psVar4; this_00 = this_00 + 4) {
      std::string::~string(this_00);
    }
    *(uint *)(this + 4) = *(int *)(this + 4) - (iVar3 - (int)psVar1 & 0xfffffffcU);
  }
  LOCK();
  piVar2 = (int *)(local_2c[0] + -4);
  iVar3 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return;
}

