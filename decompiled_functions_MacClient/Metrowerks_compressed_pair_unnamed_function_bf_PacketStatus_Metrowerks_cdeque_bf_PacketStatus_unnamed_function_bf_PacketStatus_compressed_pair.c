/*
 * Program: Battlefield 1942
 * Function: Metrowerks::compressed_pair<std::allocator<dice::bf::PacketStatus>,Metrowerks::cdeque<dice::bf::PacketStatus*,std::allocator<dice::bf::PacketStatus*>>>::compressed_pair
 * Entry: 00893138
 * Naming: semantic
 */


/* Metrowerks::compressed_pair<std::allocator<dice::bf::PacketStatus>,
   Metrowerks::cdeque<dice::bf::PacketStatus*, std::allocator<dice::bf::PacketStatus*> >
   >::compressed_pair() */

void __thiscall
Metrowerks::
compressed_pair<std::allocator<dice::bf::PacketStatus>,Metrowerks::cdeque<dice::bf::PacketStatus*,std::allocator<dice::bf::PacketStatus*>>>
::compressed_pair(compressed_pair<std::allocator<dice::bf::PacketStatus>,Metrowerks::cdeque<dice::bf::PacketStatus*,std::allocator<dice::bf::PacketStatus*>>>
                  *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return;
}


