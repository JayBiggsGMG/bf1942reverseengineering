/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBMoveTo::calculateUrgency
 * Entry: 006cf564
 * Naming: semantic
 */


/* dice::bf::ai::BBMoveTo::calculateUrgency(dice::bf::ai::Bot*, __bool8, float) */

double __thiscall
dice::bf::ai::BBMoveTo::calculateUrgency(double param_1_00,BBMoveTo *this,int *param_1,char param_4)

{
  undefined4 *puVar1;
  AIRadio *pAVar2;
  int iVar5;
  char cVar7;
  undefined8 uVar3;
  ulonglong uVar4;
  int *piVar6;
  undefined1 uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  pAVar2 = AIRadio::m_instance;
  if (param_4 != '\0') {
    uVar3 = (**(code **)(*param_1 + 0xe0))(param_1);
    dVar10 = (double)AIRadio::getMessageStrength(pAVar2,0x31,uVar3);
    pAVar2 = AIRadio::m_instance;
    dVar9 = (double)(float)(dVar10 + 1.0);
    uVar3 = (**(code **)(*param_1 + 0xe0))(param_1);
    dVar10 = (double)AIRadio::getMessageStrength(pAVar2,0x2c,uVar3);
    pAVar2 = AIRadio::m_instance;
    dVar9 = (double)(float)(dVar9 * (double)(float)(1.0 - dVar10));
    uVar3 = (**(code **)(*param_1 + 0xe0))(param_1);
    dVar10 = (double)AIRadio::getMessageStrength(pAVar2,0x24,uVar3);
    dVar10 = (double)(float)(dVar9 * (double)(float)(1.0 - dVar10));
    uVar4 = (**(code **)(*param_1 + 0xd0))(param_1);
    if (((uVar4 & 0xffff) == 0) ||
       (puVar1 = (undefined4 *)
                 (*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar1 + 1))) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)*puVar1;
    }
    cVar7 = (**(code **)(*param_1 + 0x74))(param_1,this[4]);
    if ((cVar7 == '\0') || (cVar7 = (**(code **)(*param_1 + 0x70))(param_1), cVar7 == '\0')) {
      uVar3 = (**(code **)(*piVar6 + 0x1c))(piVar6);
      piVar6 = (int *)(**(code **)(*param_1 + 0x40))(param_1);
      dVar9 = (double)(**(code **)(*piVar6 + 8))(piVar6,uVar3,param_1);
      iVar5 = (**(code **)(*param_1 + 0xe0))(param_1);
      *(float *)(*(int *)(this + 0x1c) + iVar5 * 4) = (float)dVar9;
    }
    else {
      iVar5 = (**(code **)(*param_1 + 0xe4))(param_1);
      dVar11 = (double)*(float *)(iVar5 + 8);
      uVar3 = (**(code **)(*piVar6 + 0x1c))(piVar6);
      piVar6 = (int *)(**(code **)(*param_1 + 0x40))(param_1);
      dVar9 = (double)(**(code **)(*piVar6 + 8))(piVar6,uVar3,param_1);
      dVar9 = (double)(float)(dVar11 * dVar9);
      iVar5 = (**(code **)(*param_1 + 0xe0))(param_1);
      *(float *)(*(int *)(this + 0x1c) + iVar5 * 4) = (float)dVar9;
    }
    iVar5 = (**(code **)(*param_1 + 0xe0))(param_1);
    *(float *)(*(int *)(this + 0x1c) + iVar5 * 4) =
         *(float *)(*(int *)(this + 0x1c) + iVar5 * 4) * (float)(dVar10 * param_1_00);
    iVar5 = (**(code **)(*param_1 + 0xe0))(param_1);
    if (0.0 < *(float *)(*(int *)(this + 0x1c) + iVar5 * 4)) {
      iVar5 = (**(code **)(*param_1 + 0x40))(param_1);
      uVar8 = *(undefined1 *)(iVar5 + 4);
      iVar5 = (**(code **)(*param_1 + 0xe0))(param_1);
      *(undefined1 *)(*(int *)(this + 0x24) + iVar5) = uVar8;
      (**(code **)(**(int **)(this + 0xc) + 0x18))(*(int **)(this + 0xc),param_1);
      iVar5 = (**(code **)(*param_1 + 0xe0))(param_1);
      (**(code **)(*param_1 + 0x160))((double)*(float *)(*(int *)(this + 0x1c) + iVar5 * 4),param_1)
      ;
      iVar5 = (**(code **)(*param_1 + 0xe0))(param_1);
      dVar10 = (double)*(float *)(*(int *)(this + 0x1c) + iVar5 * 4);
    }
    else {
      uVar8 = (**(code **)(**(int **)(this + 0xc) + 4))(*(int **)(this + 0xc),param_1);
      iVar5 = (**(code **)(*param_1 + 0xe0))(param_1);
      *(undefined1 *)(*(int *)(this + 0x24) + iVar5) = uVar8;
      (**(code **)(**(int **)(this + 0xc) + 8))(*(int **)(this + 0xc),param_1);
      dVar10 = 0.0;
      iVar5 = (**(code **)(*param_1 + 0xe0))(param_1);
      *(float *)(*(int *)(this + 0x1c) + iVar5 * 4) = (float)dVar10;
    }
    return dVar10;
  }
  iVar5 = (**(code **)(*param_1 + 0xe0))(param_1);
  *(undefined1 *)(*(int *)(this + 0x24) + iVar5) = 0;
  cVar7 = (**(code **)(**(int **)(this + 0xc) + 4))(*(int **)(this + 0xc),param_1);
  if (cVar7 == '\0') {
    dVar10 = 0.0;
    iVar5 = (**(code **)(*param_1 + 0xe0))(param_1);
    *(float *)(*(int *)(this + 0x1c) + iVar5 * 4) = (float)dVar10;
  }
  iVar5 = (**(code **)(*param_1 + 0xe0))(param_1);
  (**(code **)(*param_1 + 0x160))((double)*(float *)(*(int *)(this + 0x1c) + iVar5 * 4),param_1);
  iVar5 = (**(code **)(*param_1 + 0xe0))(param_1);
  return (double)*(float *)(*(int *)(this + 0x1c) + iVar5 * 4);
}


