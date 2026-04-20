/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
 * Entry: 006e4454
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveToObjectFinding::BAPAMoveToObjectFinding(dice::bf::ai::Bot*, unsigned int,
   float, float, float, dice::bf::ai::BAPCondition*, unsigned long long, int, __bool8,
   dice::bf::ai::BAPCondition*, float) */

void __thiscall
dice::bf::ai::BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
          (double param_1_00,double param_2_00,double param_3,double param_4,
          BAPAMoveToObjectFinding *this,int *param_1,uint param_2,undefined8 param_8,int param_9,
          undefined8 param_10,undefined8 param_11,BAPCondition *param_12)

{
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
  BAPAMoveToObjectFinding BVar4;
  int iVar5;
  uint in_stack_00000038;
  BAPAMoveToObjectFinding in_stack_00000043;
  undefined4 in_stack_00000044;
  MapPos aMStack_40 [64];
  
  BAPAMoveToObject::BAPAMoveToObject
            ((BAPAMoveToObject *)this,param_2,(float)param_1_00,(float)param_2_00,(float)param_3,
             param_12,(ulonglong)in_stack_00000038,param_9);
  *(undefined ***)this = &PTR_execute_0094480c;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToObjectFinding_00944850;
  *(float *)(this + 0x74) = 0.0;
  *(float *)(this + 0x78) = 0.0;
  *(float *)(this + 0x7c) = 0.0;
  *(float *)(this + 0x80) = 0.0;
  *(float *)(this + 0x84) = 0.0;
  *(float *)(this + 0x88) = 0.0;
  *(float *)(this + 0x8c) = 0.0;
  *(float *)(this + 0x90) = 0.0;
  *(float *)(this + 0x94) = 0.0;
  *(float *)(this + 0x98) = 0.0;
  *(float *)(this + 0x9c) = 0.0;
  *(float *)(this + 0xa0) = 0.0;
  this[0xa5] = (BAPAMoveToObjectFinding)0x0;
  this[0xa7] = in_stack_00000043;
  *(undefined4 *)(this + 0xa8) = 1;
  *(int **)(this + 0xac) = param_1;
  *(undefined4 *)(this + 0xb0) = in_stack_00000044;
  this[0xb4] = (BAPAMoveToObjectFinding)0x1;
  *(float *)(this + 0xb8) = (float)param_4;
  if (*(float *)(this + 0x68) < (float)param_4) {
    *(float *)(this + 0xb8) = *(float *)(this + 0x68);
  }
  if (*(int *)(this + 0xb0) != 0) {
    *(BAPAMoveToObjectFinding **)(*(int *)(this + 0xb0) + 4) = this;
  }
  uVar3 = (**(code **)(*param_1 + 0xd0))(param_1);
  if ((uVar3 & 0xffff) != 0) {
    piVar1 = (int *)(*informationManager + (int)(((uVar3 & 0xffff) - 1 & 0xffffffff) << 3));
    if ((uVar3 << 0x20) >> 0x30 == (ulonglong)*(ushort *)(piVar1 + 1)) {
      iVar5 = *piVar1;
      goto LAB_006e4598;
    }
  }
  iVar5 = 0;
LAB_006e4598:
  if (((param_2 & 0xffff) == 0) ||
     (piVar1 = (int *)(*informationManager + ((param_2 & 0xffff) - 1) * 8),
     param_2 >> 0x10 != (uint)*(ushort *)(piVar1 + 1))) {
    iVar2 = 0;
  }
  else {
    iVar2 = *piVar1;
  }
  if ((iVar5 == 0) || (iVar2 == 0)) {
    this[0x6c] = (BAPAMoveToObjectFinding)0x0;
  }
  else {
    initObjectFinding();
    if (this[0x6c] != (BAPAMoveToObjectFinding)0x0) {
      BVar4 = (BAPAMoveToObjectFinding)
              (**(code **)(**(int **)(this + 0xac) + 0xf4))
                        (*(int **)(this + 0xac),this + 0xa6,aMStack_40);
      this[0x6c] = BVar4;
      ref2::mapPosToPos2XZ(aMStack_40,(Pos2 *)(this + 0x7c));
    }
  }
  return;
}


