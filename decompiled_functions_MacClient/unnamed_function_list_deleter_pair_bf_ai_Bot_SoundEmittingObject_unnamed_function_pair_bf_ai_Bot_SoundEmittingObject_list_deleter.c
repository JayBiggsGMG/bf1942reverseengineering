/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::allocator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>>>::__list_deleter
 * Entry: 008e450c
 * Naming: semantic
 */


/* std::__list_deleter<std::pair<float, dice::bf::ai::Bot::SoundEmittingObject*>,
   std::allocator<std::pair<float, dice::bf::ai::Bot::SoundEmittingObject*> > >::__list_deleter() */

void __thiscall
std::
__list_deleter<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::allocator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>>>
::__list_deleter(__list_deleter<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::allocator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>>>
                 *this)

{
  __list_deleter<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::allocator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>>>
  *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::allocator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>>>
    **)(this + 8) = p_Var1;
  *(__list_deleter<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::allocator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>>>
    **)p_Var1 = p_Var1;
  return;
}


