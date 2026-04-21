// Original: setSensingQuotient
// Cleaned: setSensingQuotient
// Address: 0x0849FCF0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotManager::setSensingQuotient(unsigned int, unsigned int) */

void __thiscall
dice::bf::ai::BotManager::setSensingQuotient(BotManager *this,uint param_1,uint param_2)

{
  double dVar1;
  
  if (param_1 + param_2 != 0) {
    dVar1 = (double)param_1 / (double)(param_1 + param_2);
    *(double *)(this + 0xac) = dVar1;
    *(double *)(this + 0xb4) = _DAT_086795b0 - dVar1;
  }
  return;
}

