/*
 * Program: Battlefield 1942
 * Function: std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::push_back
 * Entry: 008df244
 * Naming: semantic
 */


/* std::list<dice::bf::ai::BotScriptVariable*, std::allocator<dice::bf::ai::BotScriptVariable*>
   >::push_back(dice::bf::ai::BotScriptVariable* const&) */

void __thiscall
std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
push_back(list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
          *this,BotScriptVariable **param_1)

{
  undefined1 auStack_10 [4];
  list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
  *local_c [3];
  
  local_c[0] = this + 4;
  __list_deleter<void_const*,std::allocator<void_const*>>::insert(auStack_10,this,local_c,param_1);
  return;
}


