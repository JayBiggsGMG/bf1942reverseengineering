/*
 * Program: Battlefield 1942
 * Function: std::string::size
 * Entry: 00852984
 * Naming: semantic
 */


/* std::string::size() const */

ulonglong __thiscall std::string::size(string *this)

{
  if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
    return (ulonglong)(byte)*this & 0x7f;
  }
  return (ulonglong)*(uint *)(this + 4);
}


