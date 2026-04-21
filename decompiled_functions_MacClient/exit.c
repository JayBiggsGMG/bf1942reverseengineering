/*
 * Program: Battlefield 1942
 * Function: _exit
 * Entry: 00791170
 * Naming: semantic
 */


void _exit(int param_1)

{
  if (___aborting == 0) {
    ___destroy_global_chain();
    if (___stdio_exit != (code *)0x0) {
      (*___stdio_exit)();
      ___stdio_exit = (code *)0x0;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___exit(param_1);
}


