// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x0857BFF0


/* dice::bf::ai::BBMoveTo::calculateUrgency(dice::bf::ai::Bot*, bool, float) */

longdouble __thiscall
dice::bf::ai::BBMoveTo::calculateUrgency(BBMoveTo *this,Bot *param_1,bool param_2,float param_3)

{
  float fVar1;
  AIRadio *pAVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  Bot *pBVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  Bot *pBVar10;
  int *piVar11;
  int iVar12;
  longdouble lVar13;
  longdouble lVar14;
  longdouble lVar15;
  longdouble lVar16;
  int in_stack_ffffff98;
  int *local_34;
  
  pAVar2 = AIRadio::m_instance;
  if (!param_2) {
    iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(undefined1 *)(iVar5 + *(int *)(this + 0x1c)) = 0;
    pBVar6 = (Bot *)(**(code **)(**(int **)(this + 0xc) + 4))(*(undefined4 *)(this + 0xc),param_1);
    pBVar10 = pBVar6;
    if ((char)pBVar6 == '\0') {
      pBVar6 = (Bot *)(**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(undefined4 *)(*(int *)(this + 0x14) + (int)pBVar6 * 4) = 0;
      pBVar10 = pBVar6;
    }
    goto LAB_0857c034;
  }
  uVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  lVar13 = (longdouble)AIRadio::getMessageStrength(pAVar2,0x31,uVar8);
  pAVar2 = AIRadio::m_instance;
  uVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  lVar14 = (longdouble)AIRadio::getMessageStrength(pAVar2,0x2c,uVar8);
  pAVar2 = AIRadio::m_instance;
  uVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  lVar15 = (longdouble)AIRadio::getMessageStrength(pAVar2,0x24,uVar8);
  piVar11 = informationManager;
  uVar9 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  pBVar10 = (Bot *)0x0;
  if ((uVar9 & 0xffff) == 0) {
LAB_0857c139:
    local_34 = (int *)0x0;
  }
  else {
    iVar5 = *piVar11 + (uVar9 & 0xffff) * 8;
    pBVar10 = (Bot *)(uint)*(ushort *)(iVar5 + -2);
    if (pBVar10 != (Bot *)(uVar9 >> 0x10)) goto LAB_0857c139;
    local_34 = *(int **)(iVar5 + -8);
  }
  cVar3 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],pBVar10,pBVar10);
  pBVar6 = param_1;
  if ((cVar3 == '\0') || (cVar3 = (**(code **)(*(int *)param_1 + 0x70))(param_1), cVar3 == '\0')) {
    piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
    iVar5 = *piVar11;
    uVar8 = (**(code **)(*local_34 + 0x1c))(local_34,piVar11,param_1);
    lVar16 = (longdouble)(**(code **)(iVar5 + 8))(piVar11,uVar8);
    piVar11 = (int *)(float)lVar16;
    iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(int **)(*(int *)(this + 0x14) + iVar5 * 4) = piVar11;
  }
  else {
    iVar12 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    iVar5 = *(int *)(this + 0x14);
    iVar7 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
    fVar1 = *(float *)(iVar7 + 8);
    piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
    iVar7 = *piVar11;
    uVar8 = (**(code **)(*local_34 + 0x1c))(local_34,piVar11,param_1);
    lVar16 = (longdouble)(**(code **)(iVar7 + 8))(piVar11,uVar8);
    *(float *)(iVar5 + iVar12 * 4) = (float)(lVar16 * (longdouble)fVar1);
  }
  iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(float *)(*(int *)(this + 0x14) + iVar5 * 4) =
       (float)(((longdouble)1 - lVar15) *
              (longdouble)
              (float)(((longdouble)1 - lVar14) * (longdouble)(float)((longdouble)1 + lVar13))) *
       param_3 * *(float *)(*(int *)(this + 0x14) + iVar5 * 4);
  iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(float *)(*(int *)(this + 0x14) + iVar5 * 4) <= 0.0) {
    uVar4 = (**(code **)(**(int **)(this + 0xc) + 4))
                      (*(undefined4 *)(this + 0xc),param_1,piVar11,piVar11);
    iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(undefined1 *)(iVar5 + *(int *)(this + 0x1c)) = uVar4;
    (**(code **)(**(int **)(this + 0xc) + 8))(*(undefined4 *)(this + 0xc),param_1);
    iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(undefined4 *)(*(int *)(this + 0x14) + iVar5 * 4) = 0;
    return (longdouble)0;
  }
  in_stack_ffffff98 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  iVar5 = *(int *)(this + 0x1c);
  iVar7 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
  *(undefined1 *)(in_stack_ffffff98 + iVar5) = *(undefined1 *)(iVar7 + 4);
  (**(code **)(**(int **)(this + 0xc) + 0x18))(*(undefined4 *)(this + 0xc),param_1);
LAB_0857c034:
  iVar5 = *(int *)param_1;
  iVar7 = (**(code **)(iVar5 + 0xe0))(param_1,in_stack_ffffff98,pBVar6,pBVar10);
  (**(code **)(iVar5 + 0x160))(param_1,*(undefined4 *)(*(int *)(this + 0x14) + iVar7 * 4));
  iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  return (longdouble)*(float *)(*(int *)(this + 0x14) + iVar5 * 4);
}

