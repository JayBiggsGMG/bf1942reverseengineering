// Original: setViewDistance
// Cleaned: setViewDistance
// Address: 0x0848B340


/* dice::bf::ai::AISettings::setViewDistance(float) */

void __thiscall dice::bf::ai::AISettings::setViewDistance(AISettings *this,float param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  AIPlayer *this_00;
  int *unaff_EBX;
  uint uVar7;
  bool bVar8;
  
  piVar3 = IBotManager::instance;
  uVar7 = 0;
  bVar8 = IBotManager::instance != (int *)0x0;
  *(float *)(this + 0x1c) = param_1;
  if (bVar8) {
    for (; uVar6 = (**(code **)(*piVar3 + 8))(piVar3), uVar7 < uVar6; uVar7 = uVar7 + 1) {
      unaff_EBX = (int *)(**(code **)(*piVar3 + 0x14))(piVar3,uVar7,unaff_EBX,unaff_EBX);
      cVar5 = (**(code **)(*unaff_EBX + 200))(unaff_EBX);
      if (cVar5 == '\0') {
        this_00 = (AIPlayer *)(**(code **)(*unaff_EBX + 0xb4))(unaff_EBX);
        unaff_EBX = *(int **)(this + 0x1c);
        AIPlayer::setViewDistance(this_00,(float)unaff_EBX);
      }
    }
  }
  if (AILODManager::m_instance == (AILODManager *)0x0) {
    return;
  }
  fVar1 = *(float *)(AILODManager::m_instance + 0x1c);
  fVar2 = *(float *)(AILODManager::m_instance + 0x20);
  fVar4 = param_1;
  if (fVar1 <= param_1) {
    if (param_1 <= fVar1) {
      return;
    }
    if (fVar2 <= fVar1) {
      return;
    }
    fVar4 = fVar2;
    if (param_1 < fVar2) {
      fVar4 = param_1;
    }
  }
  param_1 = fVar4;
  AILODManager::setBasicLODDistance(AILODManager::m_instance,param_1);
  return;
}

