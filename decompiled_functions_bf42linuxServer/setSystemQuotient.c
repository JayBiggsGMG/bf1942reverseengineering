// Original: setSystemQuotient
// Cleaned: setSystemQuotient
// Address: 0x0849FD40


/* dice::bf::ai::BotManager::setSystemQuotient(unsigned int, unsigned int, unsigned int) */

void __thiscall
dice::bf::ai::BotManager::setSystemQuotient(BotManager *this,uint param_1,uint param_2,uint param_3)

{
  double dVar1;
  uint uVar2;
  
  uVar2 = param_2 + param_1 + param_3;
  if (uVar2 != 0) {
    dVar1 = (double)uVar2;
    *(double *)(this + 0x9c) = (double)param_1 / dVar1;
    *(double *)(this + 0xa4) = (double)param_2 / dVar1;
  }
  return;
}

