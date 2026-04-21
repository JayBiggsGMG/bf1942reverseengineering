/*
 * Program: Battlefield 1942
 * Function: std::stringstream::stringstream
 * Entry: 00820550
 * Naming: semantic
 */


/* std::stringstream::stringstream(std::ios_base::openmode) */

void __thiscall std::stringstream::stringstream(stringstream *this,undefined1 param_2)

{
  ios::ios((ios *)(this + 0x44));
  iostream::iostream((iostream *)this,(streambuf *)&PTR_PTR_0096832c);
  *(undefined ***)this = &PTR__stringstream_00968290;
  *(undefined ***)(this + 0x44) = &PTR__stringstream_009682b8;
  *(undefined ***)(this + 8) = &PTR__stringstream_009682a4;
  stringbuf::stringbuf((stringbuf *)(this + 0xc),param_2);
  return;
}


