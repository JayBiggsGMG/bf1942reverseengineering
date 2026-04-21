/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CompareLodSelector::init
 * Entry: 0007acac
 * Naming: semantic
 */


/* dice::ref2::world::CompareLodSelector::init(dice::ref2::world::CompareLodSelectorTemplate*) */

void __thiscall
dice::ref2::world::CompareLodSelector::init
          (CompareLodSelector *this,CompareLodSelectorTemplate *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  double dVar3;
  uint local_20;
  float local_1c [7];
  
  *(float *)(this + 0x2c) = 0.0;
  PathLodSelector::init((PathLodSelector *)this,(IPathLodSelectorTemplate *)param_1);
  for (uVar2 = 0; lVar1 = (**(code **)(*(int *)param_1 + 0x2c))(param_1),
      (uVar2 & 0xffffffff) < (lVar1 - 1U & 0xffffffff); uVar2 = uVar2 + 1) {
    dVar3 = (double)(**(code **)(*(int *)param_1 + 0x28))(param_1,uVar2);
    local_1c[0] = (float)(dVar3 * dVar3);
    local_20 = local_20 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              ((longlong)(int)this + 0x20,local_1c,local_20);
  }
  return;
}


