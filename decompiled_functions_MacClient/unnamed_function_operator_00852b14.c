/*
 * Program: Battlefield 1942
 * Function: std::operator+
 * Entry: 00852b14
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string std::TEMPNAMEPLACEHOLDERVALUE(std::string const&, char) */

void std::operator+(string *param_1,char param_2)

{
  char in_r5;
  
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  string::operator=(param_1,in_r5);
  string::replace((ulong)param_1,0,(string *)0x0);
  return;
}


