// Original: BAPAMoveToDirectionFinding
// Cleaned: BAPAMoveToDirectionFinding
// Address: 0x0854B020


/* dice::bf::ai::BAPAMoveToDirectionFinding::BAPAMoveToDirectionFinding(dice::bf::ai::Bot*,
   dice::ref2::Pos3&, dice::ref2::Vec3&, float, float, dice::bf::ai::BAPCondition*,
   dice::bf::ai::BAPCondition*, unsigned long long, int) */

void __thiscall
dice::bf::ai::BAPAMoveToDirectionFinding::BAPAMoveToDirectionFinding
          (BAPAMoveToDirectionFinding *this,Bot *param_1,Pos3 *param_2,Vec3 *param_3,float param_4,
          float param_5,BAPCondition *param_6,BAPCondition *param_7,ulonglong param_8,int param_9)

{
  Pos2 *pPVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  Pos3 *pPVar6;
  MapPos *pMVar7;
  undefined4 extraout_EDX;
  int *piVar8;
  Pos2 *pPVar9;
  BAPAMoveToDirectionFinding *pBVar10;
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
  piVar8 = informationManager;
  local_164 = 0;
  local_160 = 0;
  local_16c = 0;
  local_168 = 0;
  uVar4 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar4 & 0xffff) == 0) ||
     (iVar5 = *piVar8 + (uVar4 & 0xffff) * 8, (uint)*(ushort *)(iVar5 + -2) != uVar4 >> 0x10)) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = *(int **)(iVar5 + -8);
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
  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(this + 0x4c));
  iVar5 = 0;
  if (piVar8 != (int *)0xffffffdc) {
    iVar5 = piVar8[0xb];
  }
  piVar2 = *(int **)(*(int *)(iVar5 + 4) + 0x20);
  iVar5 = (**(code **)(*piVar2 + 0x98))(piVar2,2,param_2,param_2);
  uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x14) + 4);
  pPVar9 = (Pos2 *)&local_164;
  pPVar6 = (Pos3 *)(**(code **)(*piVar8 + 0x1c))(piVar8);
  ref2::pos3ToPos2XZ(pPVar6,pPVar9);
  *(ulonglong *)(this + 8) = param_8;
  pBVar10 = this + 0x6c;
  pMVar7 = (MapPos *)BotMain::getFirstHeading(param_1,(bool *)(this + 0x38));
  ref2::mapPosToPos2XZ(pMVar7,pPVar1);
  pMVar7 = (MapPos *)
           BotMain::getSecondHeading
                     (param_1,(Pos2 *)(this + 0x38),(Pos2 *)&local_164,(bool *)pPVar1,
                      (bool *)(this + 0x6c));
  ref2::mapPosToPos2XZ(pMVar7,(Pos2 *)(this + 0x78));
  (**(code **)(*IAIPathfinding::instance + 0x3c))
            (IAIPathfinding::instance,uVar3,pPVar1,this + 0x88,this + 0x80,&local_16c,pBVar10);
  iVar5 = 0;
  if (piVar8 != (int *)0xffffffdc) {
    iVar5 = piVar8[0xb];
  }
  piVar8 = *(int **)(*(int *)(iVar5 + 4) + 0x20);
  iVar5 = (**(code **)(*piVar8 + 0x98))(piVar8,2,extraout_EDX,extraout_EDX);
  (**(code **)(*IAIPathfinding::instance + 0x40))
            (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar5 + 0x14) + 4),pPVar1,
             (Pos2 *)(this + 0x78),this + 0x98,this + 0x90,&local_16c);
  return;
}

