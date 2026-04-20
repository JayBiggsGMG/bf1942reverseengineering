/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::addNewPlayer
 * Entry: 008e9b5c
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::addNewPlayer(dice::ref2::world::IPlayer*) */

void __thiscall dice::bf::ai::AIMain::addNewPlayer(AIMain *this,IPlayer *param_1)

{
  IPlayer *pIStack0000001c;
  undefined1 auStack_10 [4];
  AIMain *local_c [3];
  
  local_c[0] = this + 0x70;
  pIStack0000001c = param_1;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_10,(longlong)(int)this + 0x6c,local_c,&stack0x0000001c);
  return;
}


