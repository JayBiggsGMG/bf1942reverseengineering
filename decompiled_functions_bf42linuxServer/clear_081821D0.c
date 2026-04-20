// Original: clear
// Cleaned: clear
// Address: 0x081821D0


/* dice::bf::InfoBuffer::clear() */

void __thiscall dice::bf::InfoBuffer::clear(InfoBuffer *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  uint uVar4;
  uint uVar5;
  uint in_stack_ffffffa0;
  undefined1 local_40 [4];
  allocator local_3c [16];
  int local_2c [7];
  
  uVar5 = *(uint *)this;
  iVar2 = *(int *)(this + 4);
  uVar4 = iVar2 - uVar5;
  psVar3 = std::__copy<std::string*,std::string*>(iVar2,iVar2,uVar5,in_stack_ffffffa0 & 0xffff0000);
  std::
  __destroy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
            (psVar3,*(undefined4 *)(this + 4),uVar5 & 0xffff0000);
  uVar5 = *(uint *)(this + 0xc);
  *(uint *)(this + 4) = *(int *)(this + 4) - (uVar4 & 0xfffffffc);
  std::string::string((string *)local_2c,"",local_3c);
  iVar2 = *(int *)(this + 4);
  uVar4 = iVar2 - *(int *)this >> 2;
  if (uVar5 < uVar4) {
    std::vector<std::string,std::allocator<std::string>>::erase
              (local_40,this,*(int *)this + uVar5 * 4,iVar2);
  }
  else {
    std::vector<std::string,std::allocator<std::string>>::_M_fill_insert
              ((vector<std::string,std::allocator<std::string>> *)this,iVar2,uVar5 - uVar4,local_2c)
    ;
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

