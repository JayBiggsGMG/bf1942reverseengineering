// Original: ~vector
// Cleaned: func_0814D700
// Address: 0x0814D700


/* std::vector<dice::bf::PrioInfo, std::allocator<dice::bf::PrioInfo> >::~vector() */

void __thiscall
std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>::~vector
          (vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>> *this)

{
  string *psVar1;
  int iVar2;
  string *this_00;
  string *psVar3;
  
  this_00 = *(string **)this;
  psVar1 = *(string **)(this + 4);
  if (this_00 != psVar1) {
    do {
      psVar3 = this_00 + 8;
      string::~string(this_00);
      this_00 = psVar3;
    } while (psVar3 != psVar1);
    this_00 = *(string **)this;
  }
  iVar2 = *(int *)(this + 8) - (int)this_00 >> 3;
  if (iVar2 != 0) {
    __default_alloc_template<true,0>::deallocate(this_00,iVar2 << 3);
  }
  return;
}

