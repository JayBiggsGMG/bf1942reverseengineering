/*
 * Program: Battlefield 1942
 * Function: std::operator>>
 * Entry: 008c5b28
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::TEMPNAMEPLACEHOLDERVALUE(std::istream&, unsigned char&) */

istream * std::operator>>(istream *param_1,uchar *param_2)

{
  char cVar1;
  uchar local_20 [32];
  
  operator>>(param_1,local_20);
  cVar1 = ios_base::fail((ios_base *)(param_1 + *(int *)(*(int *)param_1 + -0xc)));
  if (cVar1 == '\0') {
    *param_2 = local_20[0];
  }
  return param_1;
}


