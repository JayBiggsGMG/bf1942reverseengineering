/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::addNeighbouringObject
 * Entry: 0061b1f8
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::addNeighbouringObject(dice::bf::ai::AIStrategicObject*) */

void __thiscall
dice::bf::ai::AIStrategicArea::addNeighbouringObject
          (AIStrategicArea *this,AIStrategicObject *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint local_20;
  
  uVar1 = *(uint *)(this + 0x130);
  local_20 = (uint)local_20._1_3_;
  uVar2 = (ulonglong)uVar1 + 1;
  uVar3 = (ulonglong)*(uint *)(this + 0x130);
  if (uVar3 < (uVar2 & 0xffffffff)) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              ((longlong)(int)this + 300,uVar2 - uVar3,local_20);
  }
  else if ((uVar2 & 0xffffffff) < uVar3) {
    *(int *)(this + 0x130) = (int)uVar2;
  }
  *(AIStrategicObject **)(*(int *)(this + 300) + uVar1 * 4) = param_1;
  return;
}


