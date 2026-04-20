/*
 * Program: Battlefield 1942
 * Function: std::__msl_error
 * Entry: 00821db8
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__msl_error(char const*) */

void std::__msl_error(char *param_1)

{
  _fprintf((FILE *)&DAT_00950758,param_1);
                    /* WARNING: Subroutine does not return */
  _abort();
}


