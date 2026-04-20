// Original: operator=
// Cleaned: operator
// Address: 0x083D05B0


/* std::_Bit_reference::TEMPNAMEPLACEHOLDERVALUE(bool) */

_Bit_reference * __thiscall std::_Bit_reference::operator=(_Bit_reference *this,bool param_1)

{
  if (param_1) {
    **(uint **)this = **(uint **)this | *(uint *)(this + 4);
  }
  else {
    **(uint **)this = **(uint **)this & (*(uint *)(this + 4) ^ 0xffffffff);
  }
  return this;
}

