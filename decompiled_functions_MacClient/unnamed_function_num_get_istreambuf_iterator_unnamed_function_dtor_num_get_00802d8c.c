/*
 * Program: Battlefield 1942
 * Function: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::~num_get
 * Entry: 00802d8c
 * Naming: semantic
 */


/* std::num_get<char, std::istreambuf_iterator<char, std::char_traits<char> > >::~num_get() */

void __thiscall
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::~num_get
          (num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *this)

{
  *(undefined ***)this = &PTR__facet_00966bf8;
  operator_delete(this);
  return;
}


