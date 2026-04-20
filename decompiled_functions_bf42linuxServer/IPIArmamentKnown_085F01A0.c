// Original: ~IPIArmamentKnown
// Cleaned: IPIArmamentKnown
// Address: 0x085F01A0


/* dice::bf::ai::IPIArmamentKnown::~IPIArmamentKnown() */

void __thiscall dice::bf::ai::IPIArmamentKnown::~IPIArmamentKnown(IPIArmamentKnown *this)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)(this + 8);
  *(undefined ***)this = &PTR__IPIArmamentKnown_0870f5e8;
  piVar3 = *(int **)(this + 0xc);
  if (piVar2 != piVar3) {
    do {
      piVar1 = (int *)*piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x18))(piVar1);
        piVar3 = *(int **)(this + 0xc);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar3);
  }
  std::__simple_alloc<dice::bf::ai::Weapon*,std::__default_alloc_template<true,0>>::deallocate
            (*(Weapon ***)(this + 8),*(int *)(this + 0x10) - (int)*(Weapon ***)(this + 8) >> 2);
  *(undefined ***)this = &PTR__InformationPlugIn_0870e728;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x1c);
  return;
}

