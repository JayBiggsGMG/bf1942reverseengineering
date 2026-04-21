/*
 * Program: Battlefield 1942
 * Function: std::streambuf::imbue
 * Entry: 007f23cc
 * Naming: semantic
 */


/* std::streambuf::imbue(std::locale const&) */

void __thiscall std::streambuf::imbue(streambuf *this,locale *param_1)

{
  locale::operator=((locale *)(this + 0x1c),param_1);
  return;
}


