/*
 * Program: Battlefield 1942
 * Function: std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator
 * Entry: 00821e58
 * Naming: semantic
 */


/* std::istreambuf_iterator<char, std::char_traits<char> >::istreambuf_iterator(std::istream&) */

void __thiscall
std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator
          (istreambuf_iterator<char,std::char_traits<char>> *this,istream *param_1)

{
  int iVar1;
  char cVar2;
  int local_20;
  int local_1c [7];
  
  iVar1 = ios::rdbuf((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)));
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    local_1c[0] = char_traits<char>::eof();
    local_20 = streambuf::sgetc(*(streambuf **)this);
    cVar2 = char_traits<char>::eq_int_type(&local_20,local_1c);
    if (cVar2 != '\0') {
      *(undefined4 *)this = 0;
    }
  }
  return;
}


