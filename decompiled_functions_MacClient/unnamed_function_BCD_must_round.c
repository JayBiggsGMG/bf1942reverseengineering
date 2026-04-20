/*
 * Program: Battlefield 1942
 * Function: std::_BCD::must_round
 * Entry: 007a06a4
 * Naming: semantic
 */


/* std::_BCD::must_round(unsigned long) const */

ulonglong __thiscall std::_BCD::must_round(_BCD *this,ulong param_1)

{
  uint uVar1;
  _BCD *p_Var2;
  ulonglong uVar3;
  longlong lVar4;
  
  uVar3 = (ulonglong)(LZCOUNT((uint)((byte)*this >> 7)) << 0x20) >> 0x25;
  if (uVar3 == 0) {
    uVar1 = *(uint *)(this + 4);
  }
  else {
    uVar1 = (byte)*this & 0x7f;
  }
  if (param_1 < uVar1) {
    if (uVar3 == 0) {
      p_Var2 = *(_BCD **)(this + 8);
    }
    else {
      p_Var2 = this + 1;
    }
    if ((char)p_Var2[param_1] < '\x06') {
      if ((char)p_Var2[param_1] < '\x05') {
        uVar3 = 0xffffffffffffffff;
      }
      else {
        lVar4 = string::find_first_not_of((string *)this,'\0',param_1 + 1);
        uVar3 = ((-lVar4 - 1U | lVar4 + 1U) << 0x20) >> 0x3f;
      }
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0xffffffffffffffff;
  }
  return uVar3;
}


