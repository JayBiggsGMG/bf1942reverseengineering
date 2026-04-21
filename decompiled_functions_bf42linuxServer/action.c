// Original: action
// Cleaned: action
// Address: 0x0847E940


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIMain::action() */

undefined4 __thiscall dice::bf::ai::AIMain::action(AIMain *this)

{
  double dVar1;
  int iVar2;
  AIRadio *this_00;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  longdouble lVar6;
  AIMain *pAVar7;
  double local_2c;
  double local_24;
  float local_18;
  
  uVar4 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  currentCheckpoint = uVar4;
  *(char **)(codeCheckpointsStr + uVar4 * 4) = "AI Begin";
  *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0;
  pAVar7 = this;
  lVar6 = (longdouble)(**(code **)(*(int *)this + 0xc))(this);
  dVar1 = (double)((longdouble)*(double *)(this + 0x10) * lVar6);
  gettimeofday(*(timeval **)(this + 0xb0),(__timezone_ptr_t)0x0);
  if (this[0x75] != (AIMain)0x0) {
    currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
    lVar6 = (longdouble)_DAT_08674638;
    *(char **)(codeCheckpointsStr + currentCheckpoint * 4) = "SAI::updateBegin";
    *(undefined4 *)(codeCheckpointsInt + currentCheckpoint * 4) = 0;
    local_18 = (float)((longdouble)dVar1 * lVar6 * (longdouble)*(double *)(this + 0x20));
    (**(code **)(**(int **)(this + *(int *)(this + 0xa4) * 4 + 0x9c) + 4))
              (*(undefined4 *)(this + *(int *)(this + 0xa4) * 4 + 0x9c),local_18,pAVar7,pAVar7);
    iVar2 = *(int *)(this + 0xa4);
    uVar4 = (**(code **)(*IAISettings::instance + 0x3c))(IAISettings::instance);
    *(uint *)(this + 0xa4) = (iVar2 + 1U) % uVar4;
    uVar4 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
    currentCheckpoint = uVar4;
    *(char **)(codeCheckpointsStr + uVar4 * 4) = "SAI::updateEnd";
    *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0;
  }
  (**(code **)(**(int **)(this + 0xb4) + 0x1c))(*(int **)(this + 0xb4));
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  *(char **)(codeCheckpointsStr + currentCheckpoint * 4) = "BotManager::actionBegin";
  *(undefined4 *)(codeCheckpointsInt + currentCheckpoint * 4) = 0;
  local_24 = dVar1 * _DAT_08674638;
  if (this[0x75] != (AIMain)0x0) {
    local_24 = local_24 * *(double *)(this + 0x18);
  }
  BotManager::action(*(BotManager **)(this + 200),&local_24);
  uVar4 = checkpointPassed(char*)::mask;
  uVar5 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  *(char **)(codeCheckpointsStr + uVar5 * 4) = "BotManager::actionEnd";
  *(undefined4 *)(codeCheckpointsInt + uVar5 * 4) = 0;
  uVar4 = uVar5 + 1 & uVar4;
  currentCheckpoint = uVar4;
  *(char **)(codeCheckpointsStr + uVar4 * 4) = "AILODManager::updatePlayersBegin";
  *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0;
  AILODManager::updatePlayers(AILODManager::m_instance);
  uVar4 = checkpointPassed(char*)::mask;
  uVar5 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  *(char **)(codeCheckpointsStr + uVar5 * 4) = "AILODManager::updatePlayersEnd";
  *(undefined4 *)(codeCheckpointsInt + uVar5 * 4) = 0;
  uVar4 = uVar5 + 1 & uVar4;
  currentCheckpoint = uVar4;
  *(char **)(codeCheckpointsStr + uVar4 * 4) = "AILODManager::updateBotsBegin";
  *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0;
  AILODManager::updateBots(AILODManager::m_instance);
  this_00 = AIRadio::m_instance;
  uVar4 = checkpointPassed(char*)::mask;
  uVar5 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  *(char **)(codeCheckpointsStr + uVar5 * 4) = "AILODManager::updateBotsEnd";
  *(undefined4 *)(codeCheckpointsInt + uVar5 * 4) = 0;
  uVar4 = uVar5 + 1 & uVar4;
  currentCheckpoint = uVar4;
  *(char **)(codeCheckpointsStr + uVar4 * 4) = "AIRadio::updateRadioBegin";
  *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0;
  AIRadio::update(this_00);
  uVar4 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  currentCheckpoint = uVar4;
  *(char **)(codeCheckpointsStr + uVar4 * 4) = "AIRadio::updateRadioEnd";
  *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0;
  lVar6 = (longdouble)(**(code **)(*IAITimer::instance + 0x10))(IAITimer::instance);
  if (lVar6 <= (longdouble)dVar1) {
    lVar6 = (longdouble)(**(code **)(*IAITimer::instance + 0x10))(IAITimer::instance);
    local_2c = (double)((longdouble)dVar1 - lVar6);
    (**(code **)(*(int *)this + 0x68))(this,&local_2c);
    if (*(int *)(this + 0xbc) != 0) {
      bVar3 = (bool)(**(code **)(*(int *)this + 0x60))(this);
      AIDebugRenderer::setEnable(*(AIDebugRenderer **)(this + 0xbc),bVar3);
      uVar4 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
      currentCheckpoint = uVar4;
      *(char **)(codeCheckpointsStr + uVar4 * 4) = "AIDebugRenderer::updateBegin";
      *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0;
      (**(code **)(**(int **)(this + 0xbc) + 0x24))(*(int **)(this + 0xbc));
      uVar4 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
      currentCheckpoint = uVar4;
      *(char **)(codeCheckpointsStr + uVar4 * 4) = "AIDebugRenderer::updateEnd";
      *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0;
    }
    updateAttachCamera(this);
    uVar4 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
    currentCheckpoint = uVar4;
    *(char **)(codeCheckpointsStr + uVar4 * 4) = "AI End";
    *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0;
  }
  return 1;
}

