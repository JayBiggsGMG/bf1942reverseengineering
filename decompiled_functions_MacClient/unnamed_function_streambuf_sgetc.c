/*
 * Program: Battlefield 1942
 * Function: std::streambuf::sgetc
 * Entry: 00821ca8
 * Naming: semantic
 */


/* std::streambuf::sgetc() */

void __thiscall std::streambuf::sgetc(streambuf *this)

{
  if (*(char **)(this + 8) < *(char **)(this + 0xc)) {
    char_traits<char>::to_int_type(*(char **)(this + 8));
  }
  else {
    (**(code **)(*(int *)this + 0x24))();
  }
  return;
}


