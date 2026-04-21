// Original: setAISystemComponentsQuotient
// Cleaned: setAISystemComponentsQuotient
// Address: 0x0847E8F0


/* dice::bf::ai::AIMain::setAISystemComponentsQuotient(unsigned int, unsigned int) */

void __thiscall
dice::bf::ai::AIMain::setAISystemComponentsQuotient(AIMain *this,uint param_1,uint param_2)

{
  double dVar1;
  
  if (param_1 + param_2 != 0) {
    dVar1 = (double)(param_1 + param_2);
    *(double *)(this + 0x18) = (double)param_1 / dVar1;
    *(double *)(this + 0x20) = (double)param_2 / dVar1;
  }
  return;
}

