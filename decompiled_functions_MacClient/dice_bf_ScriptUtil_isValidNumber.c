/*
 * Program: Battlefield 1942
 * Function: dice::bf::ScriptUtil::isValidNumber
 * Entry: 003d2e08
 * Naming: semantic
 */


/* dice::bf::ScriptUtil::isValidNumber(char const&) */

undefined8 dice::bf::ScriptUtil::isValidNumber(char *param_1)

{
  char cVar1;
  
  cVar1 = *param_1;
  if (((cVar1 < '0') || ('9' < cVar1)) && (1 < (byte)(cVar1 - 0x2dU))) {
    return 0;
  }
  return 1;
}


