/*
 * Program: Battlefield 1942
 * Function: ___msl_assertion_failed
 * Entry: 007931f0
 * Naming: semantic
 */


void ___msl_assertion_failed(undefined8 param_1,undefined8 param_2,int param_3,undefined8 param_4)

{
  if (param_3 == 0) {
    _fprintf((FILE *)&DAT_00950758,"Assertion (%s) failed in \"%s\", line %d\n",param_1,param_2,
             param_4);
  }
  else {
    _fprintf((FILE *)&DAT_00950758,"Assertion (%s) failed in \"%s\", function \"%s\", line %d\n",
             param_1,param_2);
  }
                    /* WARNING: Subroutine does not return */
  _abort();
}


