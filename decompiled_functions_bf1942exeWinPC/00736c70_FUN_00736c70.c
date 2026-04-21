// Function: FUN_00736c70
// Address: 00736c70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00736c70(int *param_1)

{
  double dVar1;
  LARGE_INTEGER *lpPerformanceCount;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined2 extraout_var;
  undefined4 uVar5;
  float10 fVar6;
  float10 fVar7;
  double dStack_8;
  
  uVar3 = DAT_00a78680 + 1 & DAT_00959f20;
  DAT_00a78680 = uVar3;
  *(char **)(&DAT_00a78660 + uVar3 * 4) = "AI Begin";
  *(undefined4 *)(&DAT_00a78640 + uVar3 * 4) = 0;
  fVar6 = (float10)(**(code **)(param_1[-1] + 8))();
  lpPerformanceCount = (LARGE_INTEGER *)param_1[0x32];
  dVar1 = (double)(fVar6 * (float10)*(double *)(param_1 + 3));
  QueryPerformanceCounter(lpPerformanceCount);
  QueryPerformanceFrequency(lpPerformanceCount + 1);
  if (*(char *)((int)param_1 + 0x8d) != '\0') {
    uVar3 = DAT_00a78680 + 1 & DAT_00959f20;
    DAT_00a78680 = uVar3;
    *(char **)(&DAT_00a78660 + uVar3 * 4) = "SAI::updateBegin";
    *(undefined4 *)(&DAT_00a78640 + uVar3 * 4) = 0;
    (**(code **)(*(int *)param_1[param_1[0x2f] + 0x2d] + 4))
              ((float)((float10)dVar1 * (float10)*(double *)(param_1 + 7) * (float10)_DAT_008d8970))
    ;
    uVar3 = (**(code **)(*DAT_00a89778 + 0x38))();
    param_1[0x2f] = (param_1[0x2f] + 1U) % uVar3;
    uVar3 = DAT_00a78680 + 1 & DAT_00959f20;
    DAT_00a78680 = uVar3;
    *(char **)(&DAT_00a78660 + uVar3 * 4) = "SAI::updateEnd";
    *(undefined4 *)(&DAT_00a78640 + uVar3 * 4) = 0;
  }
  (**(code **)(*(int *)param_1[0x33] + 0x18))();
  uVar3 = DAT_00a78680 + 1 & DAT_00959f20;
  DAT_00a78680 = uVar3;
  *(char **)(&DAT_00a78660 + uVar3 * 4) = "BotManager::actionBegin";
  *(undefined4 *)(&DAT_00a78640 + uVar3 * 4) = 0;
  dStack_8 = dVar1;
  if (*(char *)((int)param_1 + 0x8d) != '\0') {
    dStack_8 = dVar1 * *(double *)(param_1 + 5);
  }
  dStack_8 = dStack_8 * _DAT_008d8970;
  FUN_00799ad0(&dStack_8);
  uVar3 = DAT_00959f20;
  uVar4 = DAT_00a78680 + 1 & DAT_00959f20;
  *(char **)(&DAT_00a78660 + uVar4 * 4) = "BotManager::actionEnd";
  *(undefined4 *)(&DAT_00a78640 + uVar4 * 4) = 0;
  uVar3 = uVar4 + 1 & uVar3;
  DAT_00a78680 = uVar3;
  *(char **)(&DAT_00a78660 + uVar3 * 4) = "AILODManager::updatePlayersBegin";
  *(undefined4 *)(&DAT_00a78640 + uVar3 * 4) = 0;
  FUN_0071e950();
  uVar3 = DAT_00959f20;
  uVar4 = DAT_00a78680 + 1 & DAT_00959f20;
  *(char **)(&DAT_00a78660 + uVar4 * 4) = "AILODManager::updatePlayersEnd";
  *(undefined4 *)(&DAT_00a78640 + uVar4 * 4) = 0;
  uVar3 = uVar4 + 1 & uVar3;
  DAT_00a78680 = uVar3;
  *(char **)(&DAT_00a78660 + uVar3 * 4) = "AILODManager::updateBotsBegin";
  *(undefined4 *)(&DAT_00a78640 + uVar3 * 4) = 0;
  FUN_0071e120();
  uVar3 = DAT_00959f20;
  uVar4 = DAT_00a78680 + 1 & DAT_00959f20;
  *(char **)(&DAT_00a78660 + uVar4 * 4) = "AILODManager::updateBotsEnd";
  *(undefined4 *)(&DAT_00a78640 + uVar4 * 4) = 0;
  uVar3 = uVar4 + 1 & uVar3;
  DAT_00a78680 = uVar3;
  *(char **)(&DAT_00a78660 + uVar3 * 4) = "AIRadio::updateRadioBegin";
  *(undefined4 *)(&DAT_00a78640 + uVar3 * 4) = 0;
  FUN_0071f040();
  piVar2 = DAT_00a89fb0;
  uVar3 = DAT_00a78680 + 1 & DAT_00959f20;
  DAT_00a78680 = uVar3;
  *(char **)(&DAT_00a78660 + uVar3 * 4) = "AIRadio::updateRadioEnd";
  *(undefined4 *)(&DAT_00a78640 + uVar3 * 4) = 0;
  fVar7 = (float10)(**(code **)(*piVar2 + 0xc))();
  fVar6 = (float10)dVar1;
  uVar3 = CONCAT22(extraout_var,
                   (ushort)(fVar7 < fVar6) << 8 | (ushort)(NAN(fVar7) || NAN(fVar6)) << 10 |
                   (ushort)(fVar7 == fVar6) << 0xe);
  if (fVar7 < fVar6 != 0 || (fVar7 == fVar6) != 0) {
    fVar6 = (float10)(**(code **)(*DAT_00a89fb0 + 0xc))();
    dStack_8 = (double)((float10)dVar1 - fVar6);
    (**(code **)(*param_1 + 0x50))(&dStack_8);
    if (param_1[0x35] != 0) {
      uVar5 = (**(code **)(*param_1 + 0x3c))();
      FUN_00799bd0(uVar5);
      uVar3 = DAT_00a78680 + 1 & DAT_00959f20;
      DAT_00a78680 = uVar3;
      *(char **)(&DAT_00a78660 + uVar3 * 4) = "AIDebugRenderer::updateBegin";
      *(undefined4 *)(&DAT_00a78640 + uVar3 * 4) = 0;
      (**(code **)(*(int *)param_1[0x35] + 0x20))();
      uVar3 = DAT_00a78680 + 1 & DAT_00959f20;
      DAT_00a78680 = uVar3;
      *(char **)(&DAT_00a78660 + uVar3 * 4) = "AIDebugRenderer::updateEnd";
      *(undefined4 *)(&DAT_00a78640 + uVar3 * 4) = 0;
    }
    FUN_007367d0();
    uVar3 = DAT_00a78680 + 1 & DAT_00959f20;
    DAT_00a78680 = uVar3;
    *(char **)(&DAT_00a78660 + uVar3 * 4) = "AI End";
    *(undefined4 *)(&DAT_00a78640 + uVar3 * 4) = 0;
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}


