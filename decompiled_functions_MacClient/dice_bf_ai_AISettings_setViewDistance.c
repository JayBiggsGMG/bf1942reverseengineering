/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AISettings::setViewDistance
 * Entry: 00725990
 * Naming: semantic
 */


/* dice::bf::ai::AISettings::setViewDistance(float) */

void __thiscall dice::bf::ai::AISettings::setViewDistance(AISettings *this,float param_1)

{
  int *piVar1;
  int *piVar3;
  char cVar4;
  ulonglong uVar2;
  ulonglong uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar7 = (double)param_1;
  *(float *)(this + 0x1c) = param_1;
  piVar1 = IBotManager::instance;
  if (IBotManager::instance != (int *)0x0) {
    uVar5 = 0;
    while( true ) {
      uVar2 = (**(code **)(*piVar1 + 8))(piVar1);
      if ((uVar2 & 0xffffffff) <= (uVar5 & 0xffffffff)) break;
      piVar3 = (int *)(**(code **)(*piVar1 + 0x14))(piVar1,uVar5);
      cVar4 = (**(code **)(*piVar3 + 200))();
      if (cVar4 == '\0') {
        (**(code **)(*piVar3 + 0xb4))(piVar3);
        AIPlayer::setViewDistance(*(float *)(this + 0x1c));
      }
      uVar5 = uVar5 + 1;
    }
  }
  if (AILODManager::m_instance != (AILODManager *)0x0) {
    dVar6 = (double)*(float *)(AILODManager::m_instance + 0x1c);
    dVar8 = (double)*(float *)(AILODManager::m_instance + 0x20);
    if (dVar6 <= dVar7) {
      if ((dVar6 < dVar7) && (dVar6 < dVar8)) {
        if (dVar7 < dVar8) {
          dVar8 = dVar7;
        }
        AILODManager::setBasicLODDistance(AILODManager::m_instance,(float)dVar8);
      }
    }
    else {
      AILODManager::setBasicLODDistance(AILODManager::m_instance,(float)dVar7);
    }
  }
  return;
}


