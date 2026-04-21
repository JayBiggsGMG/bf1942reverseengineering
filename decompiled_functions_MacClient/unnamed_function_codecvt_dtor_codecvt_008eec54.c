/*
 * Program: Battlefield 1942
 * Function: std::codecvt<wchar_t,char,int>::~codecvt
 * Entry: 008eec54
 * Naming: semantic
 */


/* std::codecvt<wchar_t, char, int>::~codecvt() */

void __thiscall std::codecvt<wchar_t,char,int>::~codecvt(codecvt<wchar_t,char,int> *this)

{
  *(undefined ***)this = &PTR__facet_00966bf8;
  operator_delete(this);
  return;
}


