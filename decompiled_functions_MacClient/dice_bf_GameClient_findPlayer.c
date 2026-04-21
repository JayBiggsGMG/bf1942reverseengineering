/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::findPlayer
 * Entry: 00409460
 * Naming: semantic
 */


/* dice::bf::GameClient::findPlayer(unsigned char) */

undefined4 __thiscall dice::bf::GameClient::findPlayer(GameClient *this,uchar param_1)

{
  uint uVar1;
  undefined4 uVar2;
  byte bStack0000001f;
  GameClient *local_20 [8];
  
  bStack0000001f = param_1;
  if ((*(int **)(this + 0x140) == (int *)0x0) ||
     (uVar1 = (**(code **)(**(int **)(this + 0x140) + 0x48))(), bStack0000001f != uVar1)) {
    std::
    __tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>
    ::find<unsigned_char>((uchar *)local_20);
    if (local_20[0] == this + 0x154) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(local_20[0] + 0x10);
    }
  }
  else {
    uVar2 = *(undefined4 *)(this + 0x140);
  }
  return uVar2;
}


