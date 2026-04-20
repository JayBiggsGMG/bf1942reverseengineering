/*
 * Program: BF1942_r.exe
 * Function: FUN_0093b6e2
 * Entry: 0093b6e2
 * Naming: address-based
 */


void FUN_0093b6e2(int *param_1,undefined4 param_2)

{
  if ((code *)param_1[0x10] != (code *)0x0) {
    (*(code *)param_1[0x10])(param_1,param_2);
  }
                    /* WARNING: Subroutine does not return */
  longjmp(param_1,1);
}


