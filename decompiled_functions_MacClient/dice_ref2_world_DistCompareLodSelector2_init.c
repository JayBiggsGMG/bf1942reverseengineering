/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistCompareLodSelector2::init
 * Entry: 0007ba4c
 * Naming: semantic
 */


/* dice::ref2::world::DistCompareLodSelector2::init(dice::ref2::world::DistCompareLodSelectorTemplate2*)
    */

void __thiscall
dice::ref2::world::DistCompareLodSelector2::init
          (DistCompareLodSelector2 *this,DistCompareLodSelectorTemplate2 *param_1)

{
  DistCompareLodSelector2 DVar2;
  longlong lVar1;
  ulonglong uVar3;
  double dVar4;
  uint local_20;
  float local_1c [7];
  
  PathLodSelector::init((PathLodSelector *)this,(IPathLodSelectorTemplate *)param_1);
  this[0x20] = (DistCompareLodSelector2)0x0;
  DVar2 = (DistCompareLodSelector2)(**(code **)(*(int *)param_1 + 0x38))(param_1);
  this[0x21] = DVar2;
  m_comparisonLodSelectorValue = 0;
  uVar3 = 0;
  while( true ) {
    lVar1 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
    if ((lVar1 - 1U & 0xffffffff) <= (uVar3 & 0xffffffff)) break;
    dVar4 = (double)(**(code **)(*(int *)param_1 + 0x2c))(param_1,uVar3);
    local_1c[0] = (float)(dVar4 * dVar4);
    local_20 = local_20 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              ((longlong)(int)this + 0x24,local_1c,local_20);
    uVar3 = uVar3 + 1;
  }
  return;
}


