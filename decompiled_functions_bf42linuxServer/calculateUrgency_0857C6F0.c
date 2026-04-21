// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x0857C6F0


/* dice::bf::ai::BBMoveToFixed::calculateUrgency(dice::bf::ai::Bot*, bool, float) */

longdouble __thiscall
dice::bf::ai::BBMoveToFixed::calculateUrgency
          (BBMoveToFixed *this,Bot *param_1,bool param_2,float param_3)

{
  AIRadio *pAVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined4 extraout_ECX;
  longdouble lVar10;
  longdouble lVar11;
  longdouble lVar12;
  longdouble lVar13;
  int *local_34;
  
  pAVar1 = AIRadio::m_instance;
  if (param_2) {
    uVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    lVar10 = (longdouble)AIRadio::getMessageStrength(pAVar1,0x31,uVar6);
    pAVar1 = AIRadio::m_instance;
    uVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    lVar11 = (longdouble)AIRadio::getMessageStrength(pAVar1,0x2c,uVar6);
    pAVar1 = AIRadio::m_instance;
    uVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    lVar12 = (longdouble)AIRadio::getMessageStrength(pAVar1,0x24,uVar6);
    piVar2 = informationManager;
    uVar7 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    piVar8 = IAIMain::instance;
    if (((uVar7 & 0xffff) == 0) ||
       (iVar4 = *piVar2 + (uVar7 & 0xffff) * 8, (uint)*(ushort *)(iVar4 + -2) != uVar7 >> 0x10)) {
      local_34 = (int *)0x0;
    }
    else {
      local_34 = *(int **)(iVar4 + -8);
    }
    iVar4 = *IAIMain::instance;
    uVar6 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
    piVar8 = (int *)(**(code **)(iVar4 + 0x30))(piVar8,uVar6);
    iVar4 = *piVar8;
    uVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    iVar5 = (**(code **)(iVar4 + 0x7c))(piVar8,uVar6);
    iVar4 = *piVar8;
    uVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    iVar9 = (**(code **)(iVar4 + 0x78))(piVar8,uVar6);
    if (iVar5 != iVar9) {
      piVar8 = (int *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
      iVar4 = *piVar8;
      uVar6 = (**(code **)(*local_34 + 0x1c))(local_34,extraout_ECX,param_1);
      lVar13 = (longdouble)(**(code **)(iVar4 + 8))(piVar8,uVar6);
      iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(float *)(*(int *)(this + 0x28) + iVar5 * 4) = (float)lVar13;
    }
    cVar3 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],iVar4,iVar4);
    if (cVar3 != '\0') {
      cVar3 = (**(code **)(*(int *)param_1 + 0x70))(param_1);
      if (cVar3 != '\0') {
        iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        iVar4 = *(int *)(this + 0x28);
        iVar9 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
        *(float *)(iVar4 + iVar5 * 4) = *(float *)(iVar4 + iVar5 * 4) * *(float *)(iVar9 + 8);
      }
    }
    iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(float *)(*(int *)(this + 0x28) + iVar4 * 4) =
         (float)(((longdouble)1 - lVar12) *
                (longdouble)
                (float)(((longdouble)1 - lVar11) * (longdouble)(float)((longdouble)1 + lVar10))) *
         param_3 * *(float *)(*(int *)(this + 0x28) + iVar4 * 4);
    iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    if (*(float *)(*(int *)(this + 0x28) + iVar4 * 4) <= 0.0) {
      iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(undefined1 *)(iVar4 + *(int *)(this + 0x1c)) = 0;
      goto LAB_0857c73c;
    }
    iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    iVar4 = *(int *)(this + 0x1c);
    iVar9 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
    *(undefined1 *)(iVar5 + iVar4) = *(undefined1 *)(iVar9 + 4);
    iVar4 = *(int *)param_1;
  }
  else {
    iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(undefined1 *)(iVar4 + *(int *)(this + 0x1c)) = 0;
    iVar4 = *(int *)param_1;
  }
  iVar5 = (**(code **)(iVar4 + 0xe0))(param_1);
  (**(code **)(iVar4 + 0x160))(param_1,*(undefined4 *)(*(int *)(this + 0x28) + iVar5 * 4));
LAB_0857c73c:
  return (longdouble)0;
}

