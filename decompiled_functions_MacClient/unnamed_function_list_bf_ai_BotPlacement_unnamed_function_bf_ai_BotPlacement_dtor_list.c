/*
 * Program: Battlefield 1942
 * Function: std::list<dice::bf::ai::BotPlacement,std::allocator<dice::bf::ai::BotPlacement>>::~list
 * Entry: 008e763c
 * Naming: semantic
 */


/* std::list<dice::bf::ai::BotPlacement, std::allocator<dice::bf::ai::BotPlacement> >::~list() */

void __thiscall
std::list<dice::bf::ai::BotPlacement,std::allocator<dice::bf::ai::BotPlacement>>::~list
          (list<dice::bf::ai::BotPlacement,std::allocator<dice::bf::ai::BotPlacement>> *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  list<dice::bf::ai::BotPlacement,std::allocator<dice::bf::ai::BotPlacement>> *local_8 [2];
  
  local_8[0] = this + 4;
  local_c = *(undefined4 *)(this + 8);
  __list_deleter<dice::bf::ai::BotPlacement,std::allocator<dice::bf::ai::BotPlacement>>::erase
            (auStack_10,this,&local_c,local_8);
  return;
}


