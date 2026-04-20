/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIArmamentKnown::~IPIArmamentKnown
 * Entry: 00669334
 * Naming: semantic
 */


/* dice::bf::ai::IPIArmamentKnown::~IPIArmamentKnown() */

void __thiscall dice::bf::ai::IPIArmamentKnown::~IPIArmamentKnown(IPIArmamentKnown *this)

{
  int *piVar1;
  
  *(undefined ***)this = &PTR__IPIArmamentKnown_00943110;
  for (piVar1 = *(int **)(this + 8);
      piVar1 != (int *)(*(int *)(this + 8) + *(int *)(this + 0xc) * 4); piVar1 = piVar1 + 1) {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x18))();
    }
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 8));
  *(undefined ***)this = &PTR__InformationPlugIn_0097241c;
  if (this != (IPIArmamentKnown *)0x0) {
    if (s_pool == 0x1c) {
      if (DAT_00a95c7c == (IPIArmamentKnown *)0x0) {
        DAT_00a95c7c = this + -4;
        DAT_00a95c80 = DAT_00a95c7c;
      }
      else {
        *(IPIArmamentKnown **)DAT_00a95c80 = this + -4;
        DAT_00a95c80 = *(IPIArmamentKnown **)DAT_00a95c80;
      }
      *(int *)DAT_00a95c80 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


