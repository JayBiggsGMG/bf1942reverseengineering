// Original: getBot
// Cleaned: getBot
// Address: 0x0849FF80


/* dice::bf::ai::BotManager::getBot(dice::bf::ai::IAIObject*) const */

undefined4 dice::bf::ai::BotManager::getBot(IAIObject *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  IAIObject *local_150 [82];
  
  std::
  _Rb_tree<dice::bf::ai::IAIObject*,std::pair<dice::bf::ai::IAIObject*const,unsigned_int>,std::_Select1st<std::pair<dice::bf::ai::IAIObject*const,unsigned_int>>,std::less<dice::bf::ai::IAIObject*>,std::allocator<std::pair<dice::bf::ai::IAIObject*const,unsigned_int>>>
  ::find(local_150);
  bVar1 = false;
  if ((local_150[0] == *(IAIObject **)(param_1 + 0xd8)) ||
     (*(int *)(*(int *)(local_150[0] + 0x14) * 4 + *(int *)(param_1 + 0x20)) == 0)) {
    bVar1 = true;
  }
  uVar2 = 0;
  if (!bVar1) {
    uVar2 = **(undefined4 **)(*(int *)(local_150[0] + 0x14) * 4 + *(int *)(param_1 + 0x20));
  }
  return uVar2;
}

