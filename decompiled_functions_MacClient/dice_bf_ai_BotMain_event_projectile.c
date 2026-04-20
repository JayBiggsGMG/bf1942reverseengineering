/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::event_projectile
 * Entry: 006ffa58
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::event_projectile(dice::bf::ai::FireObject*, unsigned int) */

void __thiscall
dice::bf::ai::BotMain::event_projectile(BotMain *this,FireObject *param_1,uint param_2)

{
  undefined1 auStack_10 [4];
  BotMain *local_c;
  FireObject *local_8;
  uint local_4;
  
  local_c = this + 0x150;
  local_8 = param_1;
  local_4 = param_2;
  std::
  __list_deleter<std::pair<dice::bf::ai::FireObject*,unsigned_int>,std::allocator<std::pair<dice::bf::ai::FireObject*,unsigned_int>>>
  ::insert(auStack_10,(longlong)(int)this + 0x14c,&local_c,&local_8);
  return;
}


