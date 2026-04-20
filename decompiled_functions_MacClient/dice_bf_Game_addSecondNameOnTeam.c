/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::addSecondNameOnTeam
 * Entry: 00553368
 * Naming: semantic
 */


/* dice::bf::Game::addSecondNameOnTeam(unsigned int, std::string) */

void __thiscall
dice::bf::Game::addSecondNameOnTeam(longlong param_1,ulonglong param_2,undefined8 param_3)

{
  undefined4 local_10;
  
  if (((param_2 & 0xffffffff) == 1) || ((param_2 & 0xffffffff) == 2)) {
    local_10 = (uint)local_10._1_3_;
    std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
              (param_1 + (param_2 - 1) * 0xc + 0xb8,param_3,local_10);
  }
  return;
}


