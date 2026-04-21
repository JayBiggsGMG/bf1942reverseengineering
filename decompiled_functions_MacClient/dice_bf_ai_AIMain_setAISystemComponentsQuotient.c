/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::setAISystemComponentsQuotient
 * Entry: 0072f80c
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::setAISystemComponentsQuotient(unsigned int, unsigned int) */

void __thiscall
dice::bf::ai::AIMain::setAISystemComponentsQuotient(AIMain *this,uint param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((longlong)(int)param_1 + (longlong)(int)param_2 != 0) {
    uVar1 = (undefined4)((longlong)(int)param_1 + (longlong)(int)param_2);
    *(double *)(this + 0x18) =
         ((double)CONCAT44(0x43300000,param_1) - 4503599627370496.0) /
         ((double)CONCAT44(0x43300000,uVar1) - 4503599627370496.0);
    *(double *)(this + 0x20) =
         ((double)CONCAT44(0x43300000,param_2) - 4503599627370496.0) /
         ((double)CONCAT44(0x43300000,uVar1) - 4503599627370496.0);
  }
  return;
}


