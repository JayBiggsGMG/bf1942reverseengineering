/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::bf::ai::BotPlacement,std::allocator<dice::bf::ai::BotPlacement>>::__list_deleter
 * Entry: 008e7904
 * Naming: semantic
 */


/* std::__list_deleter<dice::bf::ai::BotPlacement, std::allocator<dice::bf::ai::BotPlacement>
   >::__list_deleter() */

void __thiscall
std::__list_deleter<dice::bf::ai::BotPlacement,std::allocator<dice::bf::ai::BotPlacement>>::
__list_deleter(__list_deleter<dice::bf::ai::BotPlacement,std::allocator<dice::bf::ai::BotPlacement>>
               *this)

{
  __list_deleter<dice::bf::ai::BotPlacement,std::allocator<dice::bf::ai::BotPlacement>> *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<dice::bf::ai::BotPlacement,std::allocator<dice::bf::ai::BotPlacement>> **)
   (this + 8) = p_Var1;
  *(__list_deleter<dice::bf::ai::BotPlacement,std::allocator<dice::bf::ai::BotPlacement>> **)p_Var1
       = p_Var1;
  return;
}


