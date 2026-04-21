// Original: BAPConTime
// Cleaned: BAPConTime
// Address: 0x0855C0C0


/* dice::bf::ai::BAPConTime::BAPConTime(float, bool, bool) */

void __thiscall
dice::bf::ai::BAPConTime::BAPConTime(BAPConTime *this,float param_1,bool param_2,bool param_3)

{
  int *piVar1;
  longdouble lVar2;
  
  piVar1 = IAITimer::instance;
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR_evaluate_0870c9b0;
  lVar2 = (longdouble)(**(code **)(*piVar1 + 8))(piVar1);
  *(float *)(this + 8) = (float)(lVar2 + (longdouble)param_1);
  this[0x10] = (BAPConTime)param_3;
  this[0x11] = (BAPConTime)param_2;
  *(float *)(this + 0xc) = param_1;
  return;
}

