/*
 * Program: Battlefield 1942
 * Function: BF1942::BuildCommandLine
 * Entry: 0002e7b0
 * Naming: semantic
 */


/* BF1942::BuildCommandLine(int, char**) */

void BF1942::BuildCommandLine(int param_1,char **param_2)

{
  ASL::BuildCommandLine(param_1,param_2);
  LoadExternalCommandLine();
  return;
}


