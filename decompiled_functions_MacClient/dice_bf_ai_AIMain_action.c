/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::action
 * Entry: 0072f884
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::action() */

undefined8 __thiscall dice::bf::ai::AIMain::action(AIMain *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  AIRadio *this_00;
  AILODManager *pAVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  double dVar8;
  double dVar9;
  double local_40;
  double local_38 [7];
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  iVar1 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
  *(char **)(&codeCheckpointsStr + iVar1) = "AI Begin";
  dVar8 = (double)(**(code **)(*(int *)this + 0xc))();
  uVar5 = *(uint *)(this + 0xb8);
  dVar8 = *(double *)(this + 0x10) * dVar8;
  _QueryPerformanceCounter((ulonglong)uVar5);
  _QueryPerformanceFrequency((ulonglong)uVar5 + 8);
  if (this[0x7d] != (AIMain)0x0) {
    currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
    iVar1 = currentCheckpoint * 4;
    *(char **)(&codeCheckpointsStr + iVar1) = "SAI::updateBegin";
    *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
    (**(code **)(**(int **)(this + *(int *)(this + 0xac) * 4 + 0xa4) + 4))
              ((double)(float)(dVar8 * 0.95 * *(double *)(this + 0x20)));
    uVar6 = (**(code **)(*IAISettings::instance + 0x3c))();
    uVar5 = checkpointPassed(char*)::mask;
    *(uint *)(this + 0xac) =
         (*(int *)(this + 0xac) + 1U) - ((*(int *)(this + 0xac) + 1U) / uVar6) * uVar6;
    currentCheckpoint = currentCheckpoint + 1 & uVar5;
    iVar1 = currentCheckpoint * 4;
    *(char **)(&codeCheckpointsStr + iVar1) = "SAI::updateEnd";
    *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
  }
  (**(code **)(**(int **)(this + 0xbc) + 0x1c))();
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  iVar1 = currentCheckpoint * 4;
  *(char **)(&codeCheckpointsStr + iVar1) = "BotManager::actionBegin";
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
  if (this[0x7d] == (AIMain)0x0) {
    local_40 = dVar8 * 0.95;
  }
  else {
    local_40 = dVar8 * 0.95 * *(double *)(this + 0x18);
  }
  BotManager::action(*(BotManager **)(this + 0xd0),&local_40);
  pAVar4 = AILODManager::m_instance;
  uVar6 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  uVar5 = uVar6 + 1 & checkpointPassed(char*)::mask;
  iVar1 = uVar6 * 4;
  currentCheckpoint = uVar5;
  *(char **)(&codeCheckpointsStr + iVar1) = "BotManager::actionEnd";
  iVar2 = uVar5 * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
  *(char **)(&codeCheckpointsStr + iVar2) = "AILODManager::updatePlayersBegin";
  *(undefined4 *)(&codeCheckpointsInt + iVar2) = 0;
  AILODManager::updatePlayers(pAVar4);
  pAVar4 = AILODManager::m_instance;
  uVar6 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  uVar5 = uVar6 + 1 & checkpointPassed(char*)::mask;
  iVar1 = uVar6 * 4;
  currentCheckpoint = uVar5;
  *(char **)(&codeCheckpointsStr + iVar1) = "AILODManager::updatePlayersEnd";
  iVar2 = uVar5 * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
  *(char **)(&codeCheckpointsStr + iVar2) = "AILODManager::updateBotsBegin";
  *(undefined4 *)(&codeCheckpointsInt + iVar2) = 0;
  AILODManager::updateBots(pAVar4);
  this_00 = AIRadio::m_instance;
  uVar6 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  uVar5 = uVar6 + 1 & checkpointPassed(char*)::mask;
  iVar1 = uVar6 * 4;
  currentCheckpoint = uVar5;
  *(char **)(&codeCheckpointsStr + iVar1) = "AILODManager::updateBotsEnd";
  iVar2 = uVar5 * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
  *(char **)(&codeCheckpointsStr + iVar2) = "AIRadio::updateRadioBegin";
  *(undefined4 *)(&codeCheckpointsInt + iVar2) = 0;
  AIRadio::update(this_00);
  piVar3 = IAITimer::instance;
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  iVar1 = currentCheckpoint * 4;
  *(char **)(&codeCheckpointsStr + iVar1) = "AIRadio::updateRadioEnd";
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
  dVar9 = (double)(**(code **)(*piVar3 + 0x10))();
  if (dVar9 <= dVar8) {
    local_38[0] = (double)(**(code **)(*IAITimer::instance + 0x10))();
    local_38[0] = dVar8 - local_38[0];
    (**(code **)(*(int *)this + 0x68))(this,local_38);
    if (*(int *)(this + 0xc4) != 0) {
      uVar7 = (**(code **)(*(int *)this + 0x60))(this);
      AIDebugRenderer::setEnable(*(AIDebugRenderer **)(this + 0xc4),uVar7);
      currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
      iVar1 = currentCheckpoint * 4;
      *(char **)(&codeCheckpointsStr + iVar1) = "AIDebugRenderer::updateBegin";
      *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
      (**(code **)(**(int **)(this + 0xc4) + 0x24))();
      currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
      iVar1 = currentCheckpoint * 4;
      *(char **)(&codeCheckpointsStr + iVar1) = "AIDebugRenderer::updateEnd";
      *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
    }
    updateAttachCamera(this);
    currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
    iVar1 = currentCheckpoint * 4;
    *(char **)(&codeCheckpointsStr + iVar1) = "AI End";
    *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
  }
  return 1;
}


