/*
 * Program: Battlefield 1942
 * Function: _abort
 * Entry: 00791040
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _abort(void)

{
  _raise(6);
  ___aborting = 1;
                    /* WARNING: Subroutine does not return */
  _exit(1);
}


