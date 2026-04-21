/*
 * Program: Battlefield 1942
 * Function: std::operator<<
 * Entry: 008e9b9c
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::TEMPNAMEPLACEHOLDERVALUE(std::ostream, std::__smanip5 const&) */

ostream * std::operator<<(ostream *param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x28) = *param_2;
  return param_1;
}


