/*
 * Program: BF1942_r.exe
 * Function: FUN_0092d351
 * Entry: 0092d351
 * Naming: address-based
 */


void FUN_0092d351(int *param_1)

{
  (**(code **)(*param_1 + 8))(param_1);
                    /* WARNING: Subroutine does not return */
  longjmp((int *)(*param_1 + 0x84),1);
}


