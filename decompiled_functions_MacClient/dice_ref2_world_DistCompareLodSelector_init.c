/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistCompareLodSelector::init
 * Entry: 0007b520
 * Naming: semantic
 */


/* dice::ref2::world::DistCompareLodSelector::init(dice::ref2::world::DistCompareLodSelectorTemplate*)
    */

void __thiscall
dice::ref2::world::DistCompareLodSelector::init
          (DistCompareLodSelector *this,DistCompareLodSelectorTemplate *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  double dVar3;
  uint local_20;
  float local_1c [7];
  
  *(float *)(this + 0x2c) = 0.0;
  dVar3 = (double)DistCompareLodSelectorTemplate::getLodDistance(param_1);
  *(float *)(this + 0x30) = (float)dVar3;
  PathLodSelector::init((PathLodSelector *)this,(IPathLodSelectorTemplate *)param_1);
  uVar2 = 0;
  while( true ) {
    lVar1 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
    if ((lVar1 - 1U & 0xffffffff) <= (uVar2 & 0xffffffff)) break;
    dVar3 = (double)(**(code **)(*(int *)param_1 + 0x2c))(param_1,uVar2);
    local_1c[0] = (float)dVar3;
    local_20 = local_20 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              ((longlong)(int)this + 0x20,local_1c,local_20);
    uVar2 = uVar2 + 1;
  }
  return;
}


