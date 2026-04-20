/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBMoveToFixed::calculateUrgency
 * Entry: 006cfcb0
 * Naming: semantic
 */


/* dice::bf::ai::BBMoveToFixed::calculateUrgency(dice::bf::ai::Bot*, __bool8, float) */

undefined8 __thiscall
dice::bf::ai::BBMoveToFixed::calculateUrgency
          (double param_1_00,BBMoveToFixed *this,int *param_1,char param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  AIRadio *pAVar3;
  int iVar6;
  undefined8 uVar4;
  ulonglong uVar5;
  int *piVar7;
  int iVar8;
  char cVar9;
  int *piVar10;
  double dVar11;
  double dVar12;
  
  pAVar3 = AIRadio::m_instance;
  if (param_4 == '\0') {
    iVar6 = (**(code **)(*param_1 + 0xe0))(param_1);
    *(undefined1 *)(*(int *)(this + 0x24) + iVar6) = 0;
    iVar6 = (**(code **)(*param_1 + 0xe0))(param_1);
    (**(code **)(*param_1 + 0x160))((double)*(float *)(*(int *)(this + 0x30) + iVar6 * 4),param_1);
  }
  else {
    uVar4 = (**(code **)(*param_1 + 0xe0))(param_1);
    dVar11 = (double)AIRadio::getMessageStrength(pAVar3,0x31,uVar4);
    pAVar3 = AIRadio::m_instance;
    dVar12 = (double)(float)(dVar11 + 1.0);
    uVar4 = (**(code **)(*param_1 + 0xe0))(param_1);
    dVar11 = (double)AIRadio::getMessageStrength(pAVar3,0x2c,uVar4);
    pAVar3 = AIRadio::m_instance;
    dVar12 = (double)(float)(dVar12 * (double)(float)(1.0 - dVar11));
    uVar4 = (**(code **)(*param_1 + 0xe0))(param_1);
    dVar11 = (double)AIRadio::getMessageStrength(pAVar3,0x24,uVar4);
    dVar11 = (double)(float)(dVar12 * (double)(float)(1.0 - dVar11));
    uVar5 = (**(code **)(*param_1 + 0xd0))(param_1);
    piVar7 = IAIMain::instance;
    if (((uVar5 & 0xffff) == 0) ||
       (puVar2 = (undefined4 *)
                 (*informationManager + (int)(((uVar5 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar5 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)*puVar2;
    }
    uVar4 = (**(code **)(*param_1 + 0xd8))(param_1);
    piVar7 = (int *)(**(code **)(*piVar7 + 0x30))(piVar7,uVar4);
    uVar4 = (**(code **)(*param_1 + 0xe0))(param_1);
    iVar6 = (**(code **)(*piVar7 + 0x78))(piVar7,uVar4);
    uVar4 = (**(code **)(*param_1 + 0xe0))(param_1);
    iVar8 = (**(code **)(*piVar7 + 0x7c))(piVar7,uVar4);
    if (iVar8 != iVar6) {
      uVar4 = (**(code **)(*piVar10 + 0x1c))(piVar10);
      piVar7 = (int *)(**(code **)(*param_1 + 0x40))(param_1);
      dVar12 = (double)(**(code **)(*piVar7 + 8))(piVar7,uVar4,param_1);
      iVar6 = (**(code **)(*param_1 + 0xe0))(param_1);
      *(float *)(*(int *)(this + 0x30) + iVar6 * 4) = (float)dVar12;
    }
    cVar9 = (**(code **)(*param_1 + 0x74))(param_1,this[4]);
    if ((cVar9 != '\0') && (cVar9 = (**(code **)(*param_1 + 0x70))(param_1), cVar9 != '\0')) {
      iVar6 = (**(code **)(*param_1 + 0xe4))(param_1);
      dVar12 = (double)*(float *)(iVar6 + 8);
      iVar6 = (**(code **)(*param_1 + 0xe0))(param_1);
      *(float *)(*(int *)(this + 0x30) + iVar6 * 4) =
           (float)((double)*(float *)(*(int *)(this + 0x30) + iVar6 * 4) * dVar12);
    }
    iVar6 = (**(code **)(*param_1 + 0xe0))(param_1);
    *(float *)(*(int *)(this + 0x30) + iVar6 * 4) =
         *(float *)(*(int *)(this + 0x30) + iVar6 * 4) * (float)(dVar11 * param_1_00);
    iVar6 = (**(code **)(*param_1 + 0xe0))(param_1);
    if (0.0 < *(float *)(*(int *)(this + 0x30) + iVar6 * 4)) {
      iVar6 = (**(code **)(*param_1 + 0x40))(param_1);
      uVar1 = *(undefined1 *)(iVar6 + 4);
      iVar6 = (**(code **)(*param_1 + 0xe0))(param_1);
      *(undefined1 *)(*(int *)(this + 0x24) + iVar6) = uVar1;
      iVar6 = (**(code **)(*param_1 + 0xe0))(param_1);
      (**(code **)(*param_1 + 0x160))((double)*(float *)(*(int *)(this + 0x30) + iVar6 * 4),param_1)
      ;
    }
    else {
      iVar6 = (**(code **)(*param_1 + 0xe0))(param_1);
      *(undefined1 *)(*(int *)(this + 0x24) + iVar6) = 0;
    }
  }
  return 0;
}


