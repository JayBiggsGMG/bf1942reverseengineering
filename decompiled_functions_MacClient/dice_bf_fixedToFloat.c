/*
 * Program: Battlefield 1942
 * Function: dice::bf::fixedToFloat
 * Entry: 008919fc
 * Naming: semantic
 */


/* dice::bf::fixedToFloat(unsigned int, int, float) */

double dice::bf::fixedToFloat(uint param_1,int param_2,float param_3)

{
  int iVar1;
  
  iVar1 = -1;
  if (param_2 != 0x20) {
    iVar1 = (1 << (param_2 & 0x3fU)) + -1;
  }
  return (double)(float)((double)param_3 *
                        ((((double)CONCAT44(0x43300000,param_1) - 4503599627370496.0) /
                         ((double)CONCAT44(0x43300000,iVar1) - 4503599627370496.0)) * 2.0 - 1.0));
}


