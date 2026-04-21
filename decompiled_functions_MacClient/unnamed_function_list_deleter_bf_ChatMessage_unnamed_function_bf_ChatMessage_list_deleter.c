/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::bf::ChatMessage,std::allocator<dice::bf::ChatMessage>>::__list_deleter
 * Entry: 0088d6cc
 * Naming: semantic
 */


/* std::__list_deleter<dice::bf::ChatMessage, std::allocator<dice::bf::ChatMessage>
   >::__list_deleter() */

void __thiscall
std::__list_deleter<dice::bf::ChatMessage,std::allocator<dice::bf::ChatMessage>>::__list_deleter
          (__list_deleter<dice::bf::ChatMessage,std::allocator<dice::bf::ChatMessage>> *this)

{
  __list_deleter<dice::bf::ChatMessage,std::allocator<dice::bf::ChatMessage>> *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<dice::bf::ChatMessage,std::allocator<dice::bf::ChatMessage>> **)(this + 8) =
       p_Var1;
  *(__list_deleter<dice::bf::ChatMessage,std::allocator<dice::bf::ChatMessage>> **)p_Var1 = p_Var1;
  return;
}


