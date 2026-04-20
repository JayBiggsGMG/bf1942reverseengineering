/*
 * Program: Battlefield 1942
 * Function: Metrowerks::c_filebuf<char,std::char_traits<char>>::~c_filebuf
 * Entry: 00876574
 * Naming: semantic
 */


/* Metrowerks::c_filebuf<char, std::char_traits<char> >::~c_filebuf() */

void __thiscall
Metrowerks::c_filebuf<char,std::char_traits<char>>::~c_filebuf
          (c_filebuf<char,std::char_traits<char>> *this)

{
  *(undefined ***)this = &PTR__c_filebuf_0096e2ec;
  close(this);
  bufferedbuf<char,std::char_traits<char>>::~bufferedbuf
            ((bufferedbuf<char,std::char_traits<char>> *)this);
  operator_delete(this);
  return;
}


