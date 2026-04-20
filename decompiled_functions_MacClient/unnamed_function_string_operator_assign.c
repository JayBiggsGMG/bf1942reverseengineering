/*
 * Program: Battlefield 1942
 * Function: std::string::operator=
 * Entry: 007eceac
 * Naming: semantic
 */


/* std::string::TEMPNAMEPLACEHOLDERVALUE(char) */

void __thiscall std::string::operator=(string *this,char param_1)

{
  string *psVar1;
  
  if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
    *this = (string)((byte)*this & 0x80 | 1);
    psVar1 = this + 1;
  }
  else {
    psVar1 = *(string **)(this + 8);
    *(undefined4 *)(this + 4) = 1;
  }
  *psVar1 = (string)param_1;
  psVar1[1] = (string)0x0;
  return;
}


