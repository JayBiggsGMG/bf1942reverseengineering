// Original: setOrderPosition
// Cleaned: setOrderPosition
// Address: 0x0864E8F0


/* dice::bf::ai::AIStrategicObjectManager::setOrderPosition(std::string, dice::ref2::Pos2 const&) */

undefined1 __thiscall
dice::bf::ai::AIStrategicObjectManager::setOrderPosition
          (AIStrategicObjectManager *this,undefined4 param_2,Pos2 *param_3)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 local_174;
  undefined4 local_170;
  int local_15c;
  
  bVar1 = false;
  local_15c = *(int *)(this + 0x20);
  if ((*(int *)(this + 0x38) == local_15c) || (IAIPathfinding::instance == (int *)0x0)) {
    bVar1 = true;
  }
  uVar3 = 0;
  if (!bVar1) {
    iVar4 = (**(code **)(*IAIPathfinding::instance + 0x20))(IAIPathfinding::instance,param_2);
    uVar3 = 0;
    if (iVar4 != -1) {
      local_174 = *(undefined4 *)param_3;
      local_170 = *(undefined4 *)(param_3 + 4);
      cVar2 = (**(code **)(*IAIPathfinding::instance + 0x78))
                        (IAIPathfinding::instance,iVar4,&local_174,local_174);
      if (cVar2 == '\0') {
        uVar3 = 0;
      }
      else {
        uVar3 = AIStrategicArea::setOrderPos
                          (*(AIStrategicArea **)(*(int *)(this + 0x38) + 0x14),iVar4,param_3);
      }
    }
  }
  return uVar3;
}

