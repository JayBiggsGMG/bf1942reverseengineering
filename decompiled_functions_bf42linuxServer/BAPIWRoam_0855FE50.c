// Original: ~BAPIWRoam
// Cleaned: BAPIWRoam
// Address: 0x0855FE50


/* dice::bf::ai::BAPIWRoam::~BAPIWRoam() */

void __thiscall dice::bf::ai::BAPIWRoam::~BAPIWRoam(BAPIWRoam *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x14);
  *(undefined ***)this = &PTR_execute_0870cd88;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  BAPInfoWrapper::~BAPInfoWrapper((BAPInfoWrapper *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x1c);
  return;
}

