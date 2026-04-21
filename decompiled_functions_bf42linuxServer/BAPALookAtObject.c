// Original: BAPALookAtObject
// Cleaned: BAPALookAtObject
// Address: 0x08546CE0


/* dice::bf::ai::BAPALookAtObject::BAPALookAtObject(dice::bf::ai::Bot*, unsigned int, float,
   dice::bf::ai::BAPCondition*, unsigned long long, int) */

void __thiscall
dice::bf::ai::BAPALookAtObject::BAPALookAtObject
          (BAPALookAtObject *this,Bot *param_1,uint param_2,float param_3,BAPCondition *param_4,
          ulonglong param_5,int param_6)

{
  BAPALook::BAPALook((BAPALook *)this,param_3,param_4,param_5,param_6);
  *(undefined ***)this = &PTR_execute_0870b788;
  *(Bot **)(this + 0x30) = param_1;
  *(uint *)(this + 0x34) = param_2;
  *(BAPALookAtObject **)(*(int *)(this + 0x14) + 4) = this;
  return;
}

