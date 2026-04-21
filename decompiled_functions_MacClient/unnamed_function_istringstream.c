/*
 * Program: Battlefield 1942
 * Function: std::istringstream::istringstream
 * Entry: 008226d4
 * Naming: semantic
 */


/* std::istringstream::istringstream(std::string const&, std::ios_base::openmode) */

void __thiscall
std::istringstream::istringstream(istringstream *this,undefined8 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  
  ios::ios((ios *)(this + 0x40));
  istream::istream((istream *)this,(streambuf *)&PTR_PTR_00967334);
  *(undefined ***)this = &PTR__istringstream_009672ec;
  *(undefined ***)(this + 0x40) = &PTR__istringstream_00967300;
  uVar1 = operator|(param_3,8);
  stringbuf::stringbuf((stringbuf *)(this + 8),param_2,uVar1);
  return;
}


