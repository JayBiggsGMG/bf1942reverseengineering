/*
 * Program: Battlefield 1942
 * Function: Metrowerks::compressed_pair<std::allocator<dice::bf::ai::MapPos>,Metrowerks::cdeque<dice::bf::ai::MapPos*,std::allocator<dice::bf::ai::MapPos*>>>::compressed_pair
 * Entry: 008e32d0
 * Naming: semantic
 */


/* Metrowerks::compressed_pair<std::allocator<dice::bf::ai::MapPos>,
   Metrowerks::cdeque<dice::bf::ai::MapPos*, std::allocator<dice::bf::ai::MapPos*> >
   >::compressed_pair() */

void __thiscall
Metrowerks::
compressed_pair<std::allocator<dice::bf::ai::MapPos>,Metrowerks::cdeque<dice::bf::ai::MapPos*,std::allocator<dice::bf::ai::MapPos*>>>
::compressed_pair(compressed_pair<std::allocator<dice::bf::ai::MapPos>,Metrowerks::cdeque<dice::bf::ai::MapPos*,std::allocator<dice::bf::ai::MapPos*>>>
                  *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return;
}


