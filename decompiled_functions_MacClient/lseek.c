/*
 * Program: Battlefield 1942
 * Function: _lseek
 * Entry: 007ae794
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

off_t _lseek(int param_1,off_t param_2,int param_3)

{
  off_t oVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007ae7b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  oVar1 = (*(code *)PTR_LAB_0095118c)(param_1,param_2,param_3);
  return oVar1;
}


