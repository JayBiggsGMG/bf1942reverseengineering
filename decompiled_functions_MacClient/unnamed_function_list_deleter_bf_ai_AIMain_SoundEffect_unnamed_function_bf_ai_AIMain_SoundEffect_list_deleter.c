/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::bf::ai::AIMain::SoundEffect,std::allocator<dice::bf::ai::AIMain::SoundEffect>>::__list_deleter
 * Entry: 008e9e84
 * Naming: semantic
 */


/* std::__list_deleter<dice::bf::ai::AIMain::SoundEffect,
   std::allocator<dice::bf::ai::AIMain::SoundEffect> >::__list_deleter() */

void __thiscall
std::
__list_deleter<dice::bf::ai::AIMain::SoundEffect,std::allocator<dice::bf::ai::AIMain::SoundEffect>>
::__list_deleter(__list_deleter<dice::bf::ai::AIMain::SoundEffect,std::allocator<dice::bf::ai::AIMain::SoundEffect>>
                 *this)

{
  __list_deleter<dice::bf::ai::AIMain::SoundEffect,std::allocator<dice::bf::ai::AIMain::SoundEffect>>
  *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<dice::bf::ai::AIMain::SoundEffect,std::allocator<dice::bf::ai::AIMain::SoundEffect>>
    **)(this + 8) = p_Var1;
  *(__list_deleter<dice::bf::ai::AIMain::SoundEffect,std::allocator<dice::bf::ai::AIMain::SoundEffect>>
    **)p_Var1 = p_Var1;
  return;
}


