// Original: ~vector
// Cleaned: func_081724A0
// Address: 0x081724A0


/* std::vector<std::string, std::allocator<std::string > >::~vector() */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::~vector
          (vector<std::string,std::allocator<std::string>> *this)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)this;
  piVar1 = *(int **)(this + 4);
  if (piVar3 != piVar1) {
    do {
      iVar2 = *piVar3;
      piVar3 = piVar3 + 1;
      string::_Rep::_M_dispose((allocator *)(iVar2 + -0xc));
    } while (piVar3 != piVar1);
    piVar3 = *(int **)this;
  }
  iVar2 = *(int *)(this + 8) - (int)piVar3 >> 2;
  if (iVar2 != 0) {
    __default_alloc_template<true,0>::deallocate(piVar3,iVar2 << 2);
  }
  return;
}

