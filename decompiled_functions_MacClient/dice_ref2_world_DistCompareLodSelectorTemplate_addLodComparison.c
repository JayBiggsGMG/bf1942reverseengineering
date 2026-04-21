/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistCompareLodSelectorTemplate::addLodComparison
 * Entry: 0007c178
 * Naming: semantic
 */


/* dice::ref2::world::DistCompareLodSelectorTemplate::addLodComparison(float) */

void __thiscall
dice::ref2::world::DistCompareLodSelectorTemplate::addLodComparison
          (DistCompareLodSelectorTemplate *this,float param_1)

{
  float fStack0000001c;
  uint local_20;
  undefined4 local_1c [7];
  
  fStack0000001c = param_1;
  std::lower_bound<std::__wrap_iterator<std::vector<float,std::allocator<float>>,float*>,float>
            (local_1c,(ulonglong)*(uint *)(this + 0x18),
             (ulonglong)*(uint *)(this + 0x18) +
             ((ulonglong)*(uint *)(this + 0x1c) & 0x3fffffff) * 4,&stack0x0000001c);
  local_20 = (uint)local_20._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::insert
            ((longlong)(int)this + 0x18,local_1c[0],&stack0x0000001c,local_20);
  return;
}


