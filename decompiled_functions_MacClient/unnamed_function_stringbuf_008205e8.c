/*
 * Program: Battlefield 1942
 * Function: std::stringbuf::stringbuf
 * Entry: 008205e8
 * Naming: semantic
 */


/* std::stringbuf::stringbuf(std::ios_base::openmode) */

void __thiscall std::stringbuf::stringbuf(stringbuf *this,stringbuf param_2)

{
  streambuf::streambuf((streambuf *)this);
  *(undefined ***)this = &PTR__stringbuf_00966ac8;
  this[0x24] = param_2;
  *(undefined4 *)(this + 0x28) = 0;
  string::string((string *)(this + 0x2c));
  return;
}


