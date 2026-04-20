/*
 * Program: Battlefield 1942
 * Function: std::string::rfind
 * Entry: 00839350
 * Naming: semantic
 */


/* std::string::rfind(char, unsigned long) const */

int __thiscall std::string::rfind(string *this,char param_1,ulong param_2)

{
  uint uVar1;
  string *psVar2;
  string *psVar3;
  
  if (((ulonglong)(uint)(byte)*this << 0x20) >> 0x27 == 0) {
    uVar1 = (byte)*this & 0x7f;
    psVar3 = this + 1;
  }
  else {
    psVar3 = *(string **)(this + 8);
    uVar1 = *(uint *)(this + 4);
  }
  if (uVar1 != 0) {
    if (uVar1 - 1 < param_2) {
      param_2 = uVar1 - 1;
    }
    psVar2 = psVar3 + param_2;
    while( true ) {
      if ((string)param_1 == *psVar2) {
        return (int)psVar2 - (int)psVar3;
      }
      if (psVar2 <= psVar3) break;
      psVar2 = psVar2 + -1;
    }
  }
  return -1;
}


