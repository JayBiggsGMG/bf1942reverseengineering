/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::addStrategicObject
 * Entry: 0061fc9c
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObjectManager::addStrategicObject(dice::bf::ai::AIStrategicObject*) */

ulonglong __thiscall
dice::bf::ai::AIStrategicObjectManager::addStrategicObject
          (AIStrategicObjectManager *this,AIStrategicObject *param_1)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  uint local_40;
  uint local_3c;
  
  uVar7 = *(uint *)(this + 8);
  uVar6 = (ulonglong)uVar7;
  local_40 = (uint)local_40._1_3_;
  uVar2 = uVar6 + 1;
  uVar3 = (ulonglong)*(uint *)(this + 8);
  if (uVar3 < (uVar2 & 0xffffffff)) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              ((longlong)(int)this + 4,uVar2 - uVar3,local_40);
  }
  else if ((uVar2 & 0xffffffff) < uVar3) {
    *(int *)(this + 8) = (int)uVar2;
  }
  iVar5 = 0;
  iVar1 = uVar7 * 4;
  *(AIStrategicObject **)(*(int *)(this + 4) + iVar1) = param_1;
  *(uint *)(param_1 + 0xec) = uVar7;
  uVar2 = uVar6 + 1;
  for (uVar7 = 0; uVar7 < *(uint *)(this + 0x14); uVar7 = uVar7 + 1) {
    local_3c = local_3c & 0xffffff;
    iVar4 = *(int *)(this + 0x10) + iVar5;
    uVar3 = (ulonglong)*(uint *)(iVar4 + 4);
    if (uVar3 < (uVar2 & 0xffffffff)) {
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                (iVar4,uVar2 - uVar3,local_3c);
    }
    else if ((uVar2 & 0xffffffff) < uVar3) {
      *(int *)(iVar4 + 4) = (int)uVar2;
    }
    if (uVar7 == *(uint *)(param_1 + 0xf8)) {
      *(AIStrategicObject **)(*(int *)(*(int *)(this + 0x10) + iVar5) + iVar1) = param_1;
    }
    else {
      *(undefined4 *)(*(int *)(*(int *)(this + 0x10) + iVar5) + iVar1) = 0;
    }
    iVar5 = iVar5 + 0xc;
  }
  return uVar6;
}


