/*
 * Program: Battlefield 1942
 * Function: Metrowerks::compressed_pair<std::allocator<unsigned_short>,Metrowerks::cdeque<unsigned_short*,std::allocator<unsigned_short*>>>::compressed_pair
 * Entry: 0088bcd8
 * Naming: semantic
 */


/* Metrowerks::compressed_pair<std::allocator<unsigned short>, Metrowerks::cdeque<unsigned short*,
   std::allocator<unsigned short*> > >::compressed_pair() */

void __thiscall
Metrowerks::
compressed_pair<std::allocator<unsigned_short>,Metrowerks::cdeque<unsigned_short*,std::allocator<unsigned_short*>>>
::compressed_pair(compressed_pair<std::allocator<unsigned_short>,Metrowerks::cdeque<unsigned_short*,std::allocator<unsigned_short*>>>
                  *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return;
}


