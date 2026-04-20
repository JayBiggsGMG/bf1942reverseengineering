/*
 * Program: Battlefield 1942
 * Function: std::operator<<
 * Entry: 008e9bb4
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::TEMPNAMEPLACEHOLDERVALUE(std::ostream, std::__smanip2 const&) */

ostream * std::operator<<(ostream *param_1,ushort *param_2)

{
  *(ushort *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x30) =
       *(ushort *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x30) | *param_2;
  return param_1;
}


