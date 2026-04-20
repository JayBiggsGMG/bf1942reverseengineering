/*
 * Program: Battlefield 1942
 * Function: std::ios_base::clear
 * Entry: 00821d40
 * Naming: semantic
 */


/* std::ios_base::clear(std::ios_base::iostate) */

void __thiscall std::ios_base::clear(ios_base *this,ios_base param_2)

{
  char cVar1;
  
  this[0x32] = param_2;
  if (*(int *)(this + 0x24) == 0) {
    operator|=(this + 0x32,1);
  }
  cVar1 = operator&(this[0x32],this[0x33]);
  if (cVar1 != '\0') {
    __msl_error("ios_base failure in clear\n");
  }
  return;
}


