/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::setSystemQuotient
 * Entry: 007155a8
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::setSystemQuotient(unsigned int, unsigned int, unsigned int) */

void __thiscall
dice::bf::ai::BotManager::setSystemQuotient(BotManager *this,uint param_1,uint param_2,uint param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  
  lVar1 = (longlong)(int)param_2 + (longlong)(int)param_3 + (longlong)(int)param_1;
  if (lVar1 != 0) {
    uVar2 = (undefined4)lVar1;
    *(double *)(this + 0xcc) =
         ((double)CONCAT44(0x43300000,param_1) - 4503599627370496.0) /
         ((double)CONCAT44(0x43300000,uVar2) - 4503599627370496.0);
    *(double *)(this + 0xd4) =
         ((double)CONCAT44(0x43300000,param_2) - 4503599627370496.0) /
         ((double)CONCAT44(0x43300000,uVar2) - 4503599627370496.0);
  }
  return;
}


