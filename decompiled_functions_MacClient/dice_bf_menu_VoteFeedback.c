/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VoteFeedback::VoteFeedback
 * Entry: 00503e60
 * Naming: semantic
 */


/* dice::bf::menu::VoteFeedback::VoteFeedback() */

void __thiscall dice::bf::menu::VoteFeedback::VoteFeedback(VoteFeedback *this)

{
  uint uVar1;
  
  *(undefined ***)this = &PTR__VoteFeedback_0092dfe4;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (VoteFeedback)0x0;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0xc));
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x18) = 0;
  }
  *(undefined4 *)(this + 0x28) = 0;
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x2c) = 0;
  }
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x38) = 0;
  }
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x44) = 0;
  }
  return;
}


