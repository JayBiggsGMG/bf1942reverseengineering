/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::getTime
 * Entry: 001ccf3c
 * Naming: semantic
 */


/* dice::ref2::tool::getTime(unsigned int) */

void __thiscall dice::ref2::tool::getTime(tool *this,uint param_1)

{
  if ((ulonglong)param_1 / 0x3c == 0) {
    formatString((char *)this,"%dsec",(longlong)(int)param_1 + ((ulonglong)param_1 / 0x3c) * -0x3c);
  }
  else {
    formatString((char *)this,"%dmin %dsec");
  }
  return;
}


