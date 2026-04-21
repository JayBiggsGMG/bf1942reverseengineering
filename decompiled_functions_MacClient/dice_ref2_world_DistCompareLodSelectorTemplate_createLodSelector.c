/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistCompareLodSelectorTemplate::createLodSelector
 * Entry: 0007c0b0
 * Naming: semantic
 */


/* dice::ref2::world::DistCompareLodSelectorTemplate::createLodSelector() */

PathLodSelector * __thiscall
dice::ref2::world::DistCompareLodSelectorTemplate::createLodSelector
          (DistCompareLodSelectorTemplate *this)

{
  uint local_20;
  PathLodSelector *local_1c [7];
  
  local_1c[0] = (PathLodSelector *)
                (**(code **)(*PathLodSelector::mMemoryPool + 0xc))
                          (PathLodSelector::mMemoryPool,0x34);
  if (local_1c[0] != (PathLodSelector *)0x0) {
    PathLodSelector::PathLodSelector(local_1c[0]);
    *(undefined ***)local_1c[0] = &PTR_addRef_008f6838;
    AutoInit<int,1>::AutoInit((AutoInit<int,1> *)(local_1c[0] + 0x1c));
    std::vector<float,std::allocator<float>>::vector
              ((vector<float,std::allocator<float>> *)(local_1c[0] + 0x20));
  }
  (**(code **)(*(int *)local_1c[0] + 0x2c))(local_1c[0],(longlong)(int)this);
  local_20 = (uint)local_20._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            ((longlong)(int)this + 0x24,local_1c,local_20);
  return local_1c[0];
}


