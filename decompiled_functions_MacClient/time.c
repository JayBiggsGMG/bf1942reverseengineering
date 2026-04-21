/*
 * Program: Battlefield 1942
 * Function: _time
 * Entry: 0079dce0
 * Naming: semantic
 */


time_t _time(time_t *param_1)

{
  time_t tVar1;
  
  tVar1 = ___get_time();
  if (param_1 != (time_t *)0x0) {
    *param_1 = tVar1;
  }
  return tVar1;
}


