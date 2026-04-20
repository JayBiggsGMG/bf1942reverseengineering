/*
 * Program: Battlefield 1942
 * Function: std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator
 * Entry: 00824ce4
 * Naming: semantic
 */


/* std::istreambuf_iterator<char, std::char_traits<char> >::istreambuf_iterator(std::streambuf*) */

void __thiscall
std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator
          (istreambuf_iterator<char,std::char_traits<char>> *this,streambuf *param_1)

{
  char cVar1;
  int local_20;
  int local_1c [7];
  
  *(streambuf **)this = param_1;
  if (param_1 != (streambuf *)0x0) {
    local_1c[0] = char_traits<char>::eof();
    local_20 = streambuf::sgetc(*(streambuf **)this);
    cVar1 = char_traits<char>::eq_int_type(&local_20,local_1c);
    if (cVar1 != '\0') {
      *(undefined4 *)this = 0;
    }
  }
  return;
}


