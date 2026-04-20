/*
 * Program: Battlefield 1942
 * Function: std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::~num_put
 * Entry: 007f4134
 * Naming: semantic
 */


/* std::num_put<char, std::ostreambuf_iterator<char, std::char_traits<char> > >::~num_put() */

void __thiscall
std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::~num_put
          (num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *this)

{
  *(undefined ***)this = &PTR__facet_00966bf8;
  operator_delete(this);
  return;
}


