/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveToObject::BAPAMoveToObject
 * Entry: 006e41f4
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveToObject::BAPAMoveToObject(unsigned int, float, float, float,
   dice::bf::ai::BAPCondition*, unsigned long long, int) */

void __thiscall
dice::bf::ai::BAPAMoveToObject::BAPAMoveToObject
          (BAPAMoveToObject *this,uint param_1,float param_2,float param_3,float param_4,
          BAPCondition *param_5,ulonglong param_6,int param_7)

{
  int in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  double dVar1;
  double dVar2;
  double dVar3;
  undefined4 in_stack_00000038;
  
  dVar3 = (double)param_4;
  dVar2 = (double)param_3;
  dVar1 = (double)param_2;
  BAPAMoveTo::BAPAMoveTo((BAPAMoveTo *)this);
  *(undefined ***)this = &PTR_execute_00944780;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToObject_009447c4;
  *(uint *)(this + 100) = param_1;
  *(float *)(this + 0x68) = (float)dVar1;
  *(float *)(this + 0x44) = (float)dVar2;
  *(float *)(this + 0x48) = (float)dVar3;
  *(undefined4 *)(this + 0xc) = in_r10;
  *(undefined4 *)(this + 8) = in_r9;
  *(undefined4 *)(this + 0x10) = in_stack_00000038;
  *(int *)(this + 0x4c) = in_r8;
  *(BAPAMoveToObject **)(in_r8 + 4) = this;
  return;
}


