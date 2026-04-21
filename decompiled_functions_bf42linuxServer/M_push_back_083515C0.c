// Original: _M_push_back_aux
// Cleaned: push::back
// Address: 0x083515C0


/* std::deque<std::string, std::allocator<std::string > >::_M_push_back_aux(std::string const&) */

void __thiscall
std::deque<std::string,std::allocator<std::string>>::_M_push_back_aux
          (deque<std::string,std::allocator<std::string>> *this,string *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int local_2c [7];
  
  string::string((string *)local_2c,param_1);
  iVar3 = *(int *)(this + 0x24);
  if ((uint)(*(int *)(this + 4) - (iVar3 - *(int *)this >> 2)) < 2) {
    _M_reallocate_map(this,1,false);
    iVar3 = *(int *)(this + 0x24);
  }
  uVar2 = __default_alloc_template<true,0>::allocate(0x200);
  *(undefined4 *)(iVar3 + 4) = uVar2;
  if (*(string **)(this + 0x18) != (string *)0x0) {
    string::string(*(string **)(this + 0x18),(string *)local_2c);
  }
  iVar3 = *(int *)(this + 0x24);
  *(int *)(this + 0x24) = iVar3 + 4;
  iVar3 = *(int *)(iVar3 + 4);
  *(int *)(this + 0x1c) = iVar3;
  *(int *)(this + 0x20) = iVar3 + 0x200;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(this + 0x1c);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return;
}

