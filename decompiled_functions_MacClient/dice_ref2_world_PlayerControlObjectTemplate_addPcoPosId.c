/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObjectTemplate::addPcoPosId
 * Entry: 0082416c
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObjectTemplate::addPcoPosId(int) */

void __thiscall
dice::ref2::world::PlayerControlObjectTemplate::addPcoPosId
          (PlayerControlObjectTemplate *this,int param_1)

{
  int iStack0000001c;
  
  iStack0000001c = param_1;
  std::vector<int,std::allocator<int>>::push_back
            ((vector<int,std::allocator<int>> *)(this + 0x25c),&stack0x0000001c);
  return;
}


