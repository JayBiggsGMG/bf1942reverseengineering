/*
 * Program: Battlefield 1942
 * Function: std::operator<<
 * Entry: 008c56e0
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, unsigned char) */

ostream * std::operator<<(ostream *param_1,uchar param_2)

{
  ostream *poVar1;
  
  poVar1 = operator<<(param_1,param_2);
  return poVar1;
}


