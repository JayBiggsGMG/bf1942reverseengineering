// Original: BAPAMoveToObject
// Cleaned: BAPAMoveToObject
// Address: 0x0854C250


/* dice::bf::ai::BAPAMoveToObject::BAPAMoveToObject(unsigned int, float, float, float,
   dice::bf::ai::BAPCondition*, unsigned long long, int) */

void __thiscall
dice::bf::ai::BAPAMoveToObject::BAPAMoveToObject
          (BAPAMoveToObject *this,uint param_1,float param_2,float param_3,float param_4,
          BAPCondition *param_5,ulonglong param_6,int param_7)

{
  BAPAMoveTo::BAPAMoveTo((BAPAMoveTo *)this);
  *(undefined ***)this = &PTR_execute_0870bde8;
  *(uint *)(this + 100) = param_1;
  *(float *)(this + 0x68) = param_2;
  *(float *)(this + 0x44) = param_3;
  *(float *)(this + 0x48) = param_4;
  *(ulonglong *)(this + 8) = param_6;
  *(int *)(this + 0x10) = param_7;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToObject_0870be2c;
  *(BAPCondition **)(this + 0x4c) = param_5;
  *(BAPAMoveToObject **)(param_5 + 4) = this;
  return;
}

