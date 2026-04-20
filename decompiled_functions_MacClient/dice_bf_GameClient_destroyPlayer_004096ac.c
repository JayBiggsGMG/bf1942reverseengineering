/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::destroyPlayer
 * Entry: 004096ac
 * Naming: semantic
 */


/* dice::bf::GameClient::destroyPlayer(int) */

undefined8 __thiscall dice::bf::GameClient::destroyPlayer(GameClient *this,int param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = findPlayer(this,(uchar)param_1);
  if (lVar1 == 0) {
    uVar2 = 0;
  }
  else {
    std::
    __tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>
    ::erase_one<unsigned_char>((uchar *)(this + 0x150));
    uVar2 = destroyPlayer(this,(BFPlayer *)lVar1);
  }
  return uVar2;
}


