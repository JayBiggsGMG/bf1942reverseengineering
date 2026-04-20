/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::attachLandingZone
 * Entry: 0061c818
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::attachLandingZone(std::string const&) */

void __thiscall
dice::bf::ai::AIStrategicArea::attachLandingZone(AIStrategicArea *this,string *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint local_20;
  
  lVar4 = AILandingZoneManager::getAILandingZone(AILandingZoneManager::m_instance);
  if (lVar4 == 0) {
    std::string::string((string *)this,"No zone by that name found");
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x158);
    local_20 = (uint)local_20._1_3_;
    uVar2 = (ulonglong)uVar1 + 1;
    uVar3 = (ulonglong)*(uint *)(param_1 + 0x158);
    if (uVar3 < (uVar2 & 0xffffffff)) {
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                ((longlong)(int)param_1 + 0x154,uVar2 - uVar3,local_20);
    }
    else if ((uVar2 & 0xffffffff) < uVar3) {
      *(int *)(param_1 + 0x158) = (int)uVar2;
    }
    *(int *)(*(int *)(param_1 + 0x154) + uVar1 * 4) = (int)lVar4;
    std::string::string((string *)this,(string *)((int)lVar4 + 0x14));
  }
  return;
}


