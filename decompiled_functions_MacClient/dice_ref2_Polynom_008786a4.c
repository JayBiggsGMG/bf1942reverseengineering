/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Polynom::Polynom
 * Entry: 008786a4
 * Naming: semantic
 */


/* dice::ref2::Polynom::Polynom(float, float) */

void __thiscall dice::ref2::Polynom::Polynom(Polynom *this,float param_1,float param_2)

{
  ulonglong uVar1;
  double dVar2;
  double dVar3;
  uint local_30;
  
  dVar3 = (double)param_2;
  dVar2 = (double)param_1;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  local_30 = (uint)local_30._1_3_;
  uVar1 = (ulonglong)*(uint *)(this + 4);
  if (uVar1 < 2) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append(this,2 - uVar1,local_30)
    ;
  }
  else if (2 < uVar1) {
    *(undefined4 *)(this + 4) = 2;
  }
  **(float **)this = (float)dVar2;
  *(float *)(*(int *)this + 4) = (float)dVar3;
  return;
}


