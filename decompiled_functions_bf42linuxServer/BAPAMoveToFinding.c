// Original: BAPAMoveToFinding
// Cleaned: BAPAMoveToFinding
// Address: 0x0854B860


/* dice::bf::ai::BAPAMoveToFinding::BAPAMoveToFinding(dice::bf::ai::Bot*, dice::ref2::Pos3 const&,
   float, float, dice::bf::ai::BAPCondition*, unsigned long long, int, bool, float) */

void __thiscall
dice::bf::ai::BAPAMoveToFinding::BAPAMoveToFinding
          (BAPAMoveToFinding *this,Bot *param_1,Pos3 *param_2,float param_3,float param_4,
          BAPCondition *param_5,ulonglong param_6,int param_7,bool param_8,float param_9)

{
  int *piVar1;
  BAPAMoveToFinding BVar2;
  uint uVar3;
  int iVar4;
  Pos3 *pPVar5;
  undefined4 uVar6;
  int iVar7;
  float fVar8;
  int *piVar9;
  Pos2 *pPVar10;
  undefined4 local_164;
  undefined4 local_160;
  MapPos local_15c [332];
  
  BAPAMoveTo::BAPAMoveTo((BAPAMoveTo *)this);
  *(undefined ***)this = &PTR_execute_0870bd48;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToFinding_0870bd8c;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  this[0x94] = (BAPAMoveToFinding)0x0;
  this[0x95] = (BAPAMoveToFinding)0x0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x98) = 1;
  *(Bot **)(this + 0x9c) = param_1;
  fVar8 = param_9;
  if (param_9 < 0.0) {
    fVar8 = -param_9;
  }
  *(float *)(this + 0xa0) = fVar8;
  piVar9 = informationManager;
  local_164 = 0;
  local_160 = 0;
  uVar3 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  iVar7 = *piVar9;
  if (((uVar3 & 0xffff) == 0) ||
     (iVar7 = iVar7 + (uVar3 & 0xffff) * 8, (uint)*(ushort *)(iVar7 + -2) != uVar3 >> 0x10)) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = *(int **)(iVar7 + -8);
  }
  *(int *)(this + 0x10) = param_7;
  *(undefined4 *)(this + 0x38) = *(undefined4 *)param_2;
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_2 + 8);
  *(float *)(this + 0x44) = param_3;
  *(float *)(this + 0x48) = param_4;
  *(BAPCondition **)(this + 0x4c) = param_5;
  *(BAPAMoveToFinding **)(param_5 + 4) = this;
  iVar4 = 0;
  *(undefined4 *)(this + 0x54) = 0;
  this[0x50] = (BAPAMoveToFinding)0x1;
  if (piVar9 != (int *)0xffffffdc) {
    iVar4 = piVar9[0xb];
  }
  piVar1 = *(int **)(*(int *)(iVar4 + 4) + 0x20);
  (**(code **)(*piVar1 + 0x98))(piVar1,2,iVar7,iVar7);
  pPVar10 = (Pos2 *)&local_164;
  pPVar5 = (Pos3 *)(**(code **)(*piVar9 + 0x1c))(piVar9);
  ref2::pos3ToPos2XZ(pPVar5,pPVar10);
  *(ulonglong *)(this + 8) = param_6;
  uVar6 = (**(code **)(*(int *)param_1 + 0xec))(param_1,this + 0x38,!param_8,param_9);
  this[0x50] = SUB41(uVar6,0);
  if (SUB41(uVar6,0) != (BAPAMoveToFinding)0x0) {
    BVar2 = (BAPAMoveToFinding)
            (**(code **)(*(int *)param_1 + 0xf4))(param_1,this + 0x95,local_15c,uVar6);
    this[0x50] = BVar2;
    ref2::mapPosToPos2XZ(local_15c,(Pos2 *)(this + 0x6c));
  }
  return;
}

