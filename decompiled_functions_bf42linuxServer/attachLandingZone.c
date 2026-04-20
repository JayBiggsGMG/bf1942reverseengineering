// Original: attachLandingZone
// Cleaned: attachLandingZone
// Address: 0x08646D00


/* dice::bf::ai::AIStrategicArea::attachLandingZone(std::string const&) */

AIStrategicArea * __thiscall
dice::bf::ai::AIStrategicArea::attachLandingZone(AIStrategicArea *this,string *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_164;
  undefined1 local_160 [4];
  allocator local_15c [332];
  
  iVar3 = AILandingZoneManager::getAILandingZone(AILandingZoneManager::m_instance);
  if (iVar3 == 0) {
    std::string::string((string *)this,"No zone by that name found",local_15c);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x144);
    iVar4 = *(int *)(param_1 + 0x148) - *(int *)(param_1 + 0x144) >> 2;
    uVar1 = iVar4 + 1;
    local_164 = 0;
    if (uVar1 < (uint)(*(int *)(param_1 + 0x148) - iVar2 >> 2)) {
      std::vector<dice::bf::ai::AILandingZone*,std::allocator<dice::bf::ai::AILandingZone*>>::erase
                (local_160,
                 (vector<dice::bf::ai::AILandingZone*,std::allocator<dice::bf::ai::AILandingZone*>>
                  *)(param_1 + 0x144),iVar2 + uVar1 * 4,*(undefined4 *)(param_1 + 0x148));
    }
    else {
      std::vector<dice::bf::ai::AILandingZone*,std::allocator<dice::bf::ai::AILandingZone*>>::
      _M_fill_insert((vector<dice::bf::ai::AILandingZone*,std::allocator<dice::bf::ai::AILandingZone*>>
                      *)(param_1 + 0x144),*(undefined4 *)(param_1 + 0x148),
                     uVar1 - (*(int *)(param_1 + 0x148) - iVar2 >> 2),&local_164);
    }
    *(int *)(iVar4 * 4 + *(int *)(param_1 + 0x144)) = iVar3;
    std::string::string((string *)this,(string *)(iVar3 + 0x14));
  }
  return this;
}

