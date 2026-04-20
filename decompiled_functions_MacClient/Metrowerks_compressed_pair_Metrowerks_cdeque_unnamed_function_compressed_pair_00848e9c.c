/*
 * Program: Battlefield 1942
 * Function: Metrowerks::compressed_pair<std::allocator<char>,Metrowerks::cdeque<char*,std::allocator<char*>>>::compressed_pair
 * Entry: 00848e9c
 * Naming: semantic
 */


/* Metrowerks::compressed_pair<std::allocator<char>, Metrowerks::cdeque<char*, std::allocator<char*>
   > >::compressed_pair() */

void __thiscall
Metrowerks::compressed_pair<std::allocator<char>,Metrowerks::cdeque<char*,std::allocator<char*>>>::
compressed_pair(compressed_pair<std::allocator<char>,Metrowerks::cdeque<char*,std::allocator<char*>>>
                *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return;
}


