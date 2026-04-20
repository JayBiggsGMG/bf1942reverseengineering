// Original: BAPAMoveToDirectionFinding
// Cleaned: BAPAMoveToDirectionFinding
// Address: 0x0854ACE0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BAPAMoveToDirectionFinding::BAPAMoveToDirectionFinding(dice::bf::ai::Bot*,
   dice::ref2::Pos3&, dice::ref2::Vec3&, float, float, dice::bf::ai::BAPCondition*,
   dice::bf::ai::BAPCondition*, unsigned long long, int) */

void __thiscall
dice::bf::ai::BAPAMoveToDirectionFinding::BAPAMoveToDirectionFinding
          (BAPAMoveToDirectionFinding *this,Bot *param_1,Pos3 *param_2,Vec3 *param_3,float param_4,
          float param_5,BAPCondition *param_6,BAPCondition *param_7,ulonglong param_8,int param_9)

{
  Pos2 *pPVar1;
  BAPAMoveToDirectionFinding *pBVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  undefined4 uVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  Pos3 *pPVar10;
  MapPos *pMVar11;
  int *piVar12;
  Pos2 *pPVar13;
  BAPAMoveToDirectionFinding *pBVar14;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  
  BAPAMoveToDirection::BAPAMoveToDirection((BAPAMoveToDirection *)this);
  pPVar1 = (Pos2 *)(this + 0x70);
  *(undefined ***)this = &PTR_execute_0870bca8;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToDirectionFinding_0870bcec;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  pBVar2 = this + 0x88;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  piVar12 = informationManager;
  local_164 = 0;
  local_160 = 0;
  local_16c = 0;
  local_168 = 0;
  uVar8 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar8 & 0xffff) == 0) ||
     (iVar9 = *piVar12 + (uVar8 & 0xffff) * 8, (uint)*(ushort *)(iVar9 + -2) != uVar8 >> 0x10)) {
    piVar12 = (int *)0x0;
  }
  else {
    piVar12 = *(int **)(iVar9 + -8);
  }
  *(BAPCondition **)(this + 0x5c) = param_6;
  *(BAPAMoveToDirectionFinding **)(param_6 + 4) = this;
  *(int *)(this + 0x10) = param_9;
  *(undefined4 *)(this + 0x38) = *(undefined4 *)param_2;
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_2 + 8);
  *(float *)(this + 0x44) = param_4;
  *(float *)(this + 0x48) = param_5;
  *(BAPCondition **)(this + 0x58) = param_7;
  *(BAPAMoveToDirectionFinding **)(param_7 + 4) = this;
  *(undefined4 *)(this + 0x60) = 0;
  this[0x6c] = (BAPAMoveToDirectionFinding)0x1;
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)param_3;
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(param_3 + 8);
  fVar3 = *(float *)(this + 0x50);
  fVar4 = *(float *)(this + 0x54);
  fVar7 = fVar4 * fVar4 + *(float *)(this + 0x4c) * *(float *)(this + 0x4c) + fVar3 * fVar3;
  if (_DAT_08665f9c <= ABS(fVar7 - 1.0)) {
    if (_DAT_08665f9c <= ABS(fVar7)) {
      fVar7 = 1.0 / SQRT(fVar7);
      *(float *)(this + 0x50) = fVar3 * fVar7;
      *(float *)(this + 0x4c) = *(float *)(this + 0x4c) * fVar7;
      *(float *)(this + 0x54) = fVar4 * fVar7;
    }
    else {
      *(undefined4 *)(this + 0x4c) = 0;
      *(undefined4 *)(this + 0x54) = 0;
      *(undefined4 *)(this + 0x50) = 0;
    }
  }
  iVar9 = 0;
  if (piVar12 != (int *)0xffffffdc) {
    iVar9 = piVar12[0xb];
  }
  piVar5 = *(int **)(*(int *)(iVar9 + 4) + 0x20);
  iVar9 = (**(code **)(*piVar5 + 0x98))(piVar5,2,param_2,param_2);
  uVar6 = *(undefined4 *)(*(int *)(iVar9 + 0x14) + 4);
  pPVar13 = (Pos2 *)&local_164;
  pPVar10 = (Pos3 *)(**(code **)(*piVar12 + 0x1c))(piVar12);
  ref2::pos3ToPos2XZ(pPVar10,pPVar13);
  *(ulonglong *)(this + 8) = param_8;
  pBVar14 = this + 0x6c;
  pMVar11 = (MapPos *)BotMain::getFirstHeading(param_1,(bool *)(this + 0x38));
  ref2::mapPosToPos2XZ(pMVar11,pPVar1);
  pMVar11 = (MapPos *)
            BotMain::getSecondHeading
                      (param_1,(Pos2 *)(this + 0x38),(Pos2 *)&local_164,(bool *)pPVar1,
                       (bool *)(this + 0x6c));
  ref2::mapPosToPos2XZ(pMVar11,(Pos2 *)(this + 0x78));
  (**(code **)(*IAIPathfinding::instance + 0x3c))
            (IAIPathfinding::instance,uVar6,pPVar1,pBVar2,this + 0x80,&local_16c,pBVar14);
  iVar9 = 0;
  if (piVar12 != (int *)0xffffffdc) {
    iVar9 = piVar12[0xb];
  }
  piVar12 = *(int **)(*(int *)(iVar9 + 4) + 0x20);
  iVar9 = (**(code **)(*piVar12 + 0x98))(piVar12,2,pBVar2,pBVar2);
  (**(code **)(*IAIPathfinding::instance + 0x40))
            (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar9 + 0x14) + 4),pPVar1,
             (Pos2 *)(this + 0x78),this + 0x98,this + 0x90,&local_16c);
  return;
}

