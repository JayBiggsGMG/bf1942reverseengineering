/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::popPlayer
 * Entry: 008e9b00
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::popPlayer() */

undefined4 __thiscall dice::bf::ai::AIMain::popPlayer(AIMain *this)

{
  undefined4 uVar1;
  undefined1 auStack_20 [4];
  int local_1c [7];
  
  if (*(int *)(this + 0x6c) == 0) {
    uVar1 = 0;
  }
  else {
    local_1c[0] = *(int *)(this + 0x74);
    uVar1 = *(undefined4 *)(local_1c[0] + 8);
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_20,(longlong)(int)this + 0x6c,local_1c);
  }
  return uVar1;
}


