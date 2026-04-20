/*
 * Program: Battlefield 1942
 * Function: std::ostringstream::ostringstream
 * Entry: 00822760
 * Naming: semantic
 */


/* std::ostringstream::ostringstream(std::ios_base::openmode) */

void __thiscall std::ostringstream::ostringstream(ostringstream *this,undefined1 param_2)

{
  undefined1 uVar1;
  
  ios::ios((ios *)(this + 0x3c));
  ostream::ostream((ostream *)this,(streambuf *)&PTR_PTR_00966ab4);
  *(undefined ***)this = &PTR__ostringstream_00966a6c;
  *(undefined ***)(this + 0x3c) = &PTR__ostringstream_00966a80;
  uVar1 = operator|(param_2,0x10);
  stringbuf::stringbuf((stringbuf *)(this + 4),uVar1);
  return;
}


