/*
 * Program: Battlefield 1942
 * Function: dice::bf::Performance::~Performance
 * Entry: 003c9b0c
 * Naming: semantic
 */


/* dice::bf::Performance::~Performance() */

void __thiscall dice::bf::Performance::~Performance(Performance *this)

{
  int *piVar1;
  
  *(undefined ***)this = &PTR__Performance_0092903c;
  (**(code **)(*(int *)this + 0x14))();
  for (piVar1 = *(int **)(this + 4); piVar1 != (int *)(*(int *)(this + 4) + *(int *)(this + 8) * 4);
      piVar1 = piVar1 + 1) {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))();
    }
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 4));
  *(undefined ***)this = &PTR__IPerformance_00967450;
  operator_delete(this);
  return;
}


