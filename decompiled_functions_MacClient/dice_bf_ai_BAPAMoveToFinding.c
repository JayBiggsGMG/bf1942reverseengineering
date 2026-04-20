/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveToFinding::BAPAMoveToFinding
 * Entry: 006e3958
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveToFinding::BAPAMoveToFinding(dice::bf::ai::Bot*, dice::ref2::Pos3 const&,
   float, float, dice::bf::ai::BAPCondition*, unsigned long long, int, __bool8, float) */

void __thiscall
dice::bf::ai::BAPAMoveToFinding::BAPAMoveToFinding
          (double param_1_00,double param_2_00,double param_3,BAPAMoveToFinding *this,int *param_1,
          undefined4 *param_2,undefined8 param_7_00,undefined8 param_8,int param_7,
          undefined4 param_10,undefined4 param_11)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  ulonglong uVar6;
  Pos3 *pPVar7;
  BAPAMoveToFinding BVar8;
  double dVar9;
  undefined4 in_stack_00000038;
  byte in_stack_0000003f;
  float local_70;
  float local_6c;
  MapPos aMStack_68 [104];
  
  BAPAMoveTo::BAPAMoveTo((BAPAMoveTo *)this);
  *(undefined ***)this = &PTR_execute_009446f4;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToFinding_00944738;
  *(float *)(this + 100) = 0.0;
  *(float *)(this + 0x68) = 0.0;
  *(float *)(this + 0x6c) = 0.0;
  *(float *)(this + 0x70) = 0.0;
  *(float *)(this + 0x74) = 0.0;
  *(float *)(this + 0x78) = 0.0;
  *(float *)(this + 0x7c) = 0.0;
  *(float *)(this + 0x80) = 0.0;
  *(float *)(this + 0x84) = 0.0;
  *(float *)(this + 0x88) = 0.0;
  *(float *)(this + 0x8c) = 0.0;
  *(float *)(this + 0x90) = 0.0;
  this[0x94] = (BAPAMoveToFinding)0x0;
  this[0x95] = (BAPAMoveToFinding)0x0;
  *(undefined4 *)(this + 0x98) = 1;
  *(int **)(this + 0x9c) = param_1;
  dVar9 = param_3;
  if (param_3 < 0.0) {
    dVar9 = -param_3;
  }
  *(float *)(this + 0xa0) = (float)dVar9;
  local_70 = 0.0;
  local_6c = 0.0;
  uVar6 = (**(code **)(*param_1 + 0xd0))(param_1);
  if (((uVar6 & 0xffff) == 0) ||
     (puVar4 = (uint *)(*informationManager + (int)(((uVar6 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar6 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar4 + 1))) {
    uVar6 = 0;
  }
  else {
    uVar6 = (ulonglong)*puVar4;
  }
  *(undefined4 *)(this + 0x10) = in_stack_00000038;
  uVar1 = param_2[1];
  *(undefined4 *)(this + 0x38) = *param_2;
  uVar2 = param_2[2];
  *(undefined4 *)(this + 0x3c) = uVar1;
  *(undefined4 *)(this + 0x40) = uVar2;
  *(float *)(this + 0x44) = (float)param_1_00;
  *(float *)(this + 0x48) = (float)param_2_00;
  *(int *)(this + 0x4c) = param_7;
  *(BAPAMoveToFinding **)(param_7 + 4) = this;
  *(float *)(this + 0x54) = 0.0;
  this[0x50] = (BAPAMoveToFinding)0x1;
  if (uVar6 == 0xffffffffffffffdc) {
    iVar5 = 0;
  }
  else {
    iVar5 = ((int *)uVar6)[0xb];
  }
  piVar3 = *(int **)(*(int *)(iVar5 + 4) + 0x20);
  (**(code **)(*piVar3 + 0x98))(piVar3,2);
  pPVar7 = (Pos3 *)(**(code **)(*(int *)uVar6 + 0x1c))(uVar6);
  ref2::pos3ToPos2XZ(pPVar7,(Pos2 *)&local_70);
  *(undefined4 *)(this + 0xc) = param_11;
  *(undefined4 *)(this + 8) = param_10;
  BVar8 = (BAPAMoveToFinding)
          (**(code **)(*param_1 + 0xec))
                    (param_3,param_1,this + 0x38,
                     (ulonglong)(LZCOUNT((uint)in_stack_0000003f) << 0x20) >> 0x25);
  this[0x50] = BVar8;
  if (BVar8 != (BAPAMoveToFinding)0x0) {
    BVar8 = (BAPAMoveToFinding)(**(code **)(*param_1 + 0xf4))(param_1,this + 0x95,aMStack_68);
    this[0x50] = BVar8;
    ref2::mapPosToPos2XZ(aMStack_68,(Pos2 *)(this + 0x6c));
  }
  return;
}


