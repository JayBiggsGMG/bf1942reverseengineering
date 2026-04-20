/*
 * Program: Battlefield 1942
 * Function: std::get_locale_mutex
 * Entry: 0079ee74
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::get_locale_mutex() */

void std::get_locale_mutex(void)

{
  int iVar1;
  
  iVar1 = _pthread_once((pthread_once_t *)&DAT_00950a60,FUN_0079ee54);
  FUN_0079eddc(iVar1);
  return;
}


