/*
 * Program: Battlefield 1942
 * Function: std::codecvt<char,char,int>::~codecvt
 * Entry: 007a0344
 * Naming: semantic
 */


/* std::codecvt<char, char, int>::~codecvt() */

void __thiscall std::codecvt<char,char,int>::~codecvt(codecvt<char,char,int> *this)

{
  *(undefined ***)this = &PTR__facet_00966bf8;
  operator_delete(this);
  return;
}


