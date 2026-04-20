/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Polynom::Polynom
 * Entry: 00878628
 * Naming: semantic
 */


/* dice::ref2::Polynom::Polynom(float) */

void __thiscall dice::ref2::Polynom::Polynom(Polynom *this,float param_1)

{
  double dVar1;
  uint local_30;
  
  dVar1 = (double)param_1;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  local_30 = (uint)local_30._1_3_;
  if (*(uint *)(this + 4) == 0) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append(this,1,local_30);
  }
  else if (1 < *(uint *)(this + 4)) {
    *(undefined4 *)(this + 4) = 1;
  }
  **(float **)this = (float)dVar1;
  return;
}


