/*
 * Program: Battlefield 1942
 * Function: dice::bf::ScriptUtil::isValidCharacter
 * Entry: 003d2de0
 * Naming: semantic
 */


/* dice::bf::ScriptUtil::isValidCharacter(char const&) */

undefined8 dice::bf::ScriptUtil::isValidCharacter(char *param_1)

{
  if ((' ' < *param_1) && (*param_1 < '~')) {
    return 1;
  }
  return 0;
}


