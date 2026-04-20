/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Filter::getFilter
 * Entry: 004cfd90
 * Naming: semantic
 */


/* dice::bf::menu::Filter::getFilter() */

longlong __thiscall dice::bf::menu::Filter::getFilter(Filter *this)

{
  std::string::assign((string *)(this + 0xa8),(string *)(this + 0x8c));
  this[0xb4] = this[0x80];
  this[0xb5] = this[0x81];
  this[0xb6] = this[0x82];
  this[0xb7] = this[0x83];
  this[0xb8] = this[0x84];
  this[0xb9] = this[0x85];
  this[0xba] = this[0x86];
  return (longlong)(int)this + 0xa8;
}


