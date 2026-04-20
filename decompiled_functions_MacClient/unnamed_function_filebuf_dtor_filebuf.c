/*
 * Program: Battlefield 1942
 * Function: std::filebuf::~filebuf
 * Entry: 00876344
 * Naming: semantic
 */


/* std::filebuf::~filebuf() */

void __thiscall std::filebuf::~filebuf(filebuf *this)

{
  *(undefined ***)this = &PTR__filebuf_0096e1ec;
  Metrowerks::c_filebuf<char,std::char_traits<char>>::~c_filebuf
            ((c_filebuf<char,std::char_traits<char>> *)this);
  operator_delete(this);
  return;
}


