/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::setSensingQuotient
 * Entry: 00715540
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::setSensingQuotient(unsigned int, unsigned int) */

void __thiscall
dice::bf::ai::BotManager::setSensingQuotient(BotManager *this,uint param_1,uint param_2)

{
  double dVar1;
  
  if ((longlong)(int)param_1 + (longlong)(int)param_2 != 0) {
    dVar1 = ((double)CONCAT44(0x43300000,param_1) - 4503599627370496.0) /
            ((double)CONCAT44(0x43300000,(int)((longlong)(int)param_1 + (longlong)(int)param_2)) -
            4503599627370496.0);
    *(double *)(this + 0xdc) = dVar1;
    *(double *)(this + 0xe4) = 1.0 - dVar1;
  }
  return;
}


