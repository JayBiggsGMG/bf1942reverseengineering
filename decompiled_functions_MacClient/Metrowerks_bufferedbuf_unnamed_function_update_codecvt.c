/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<char,std::char_traits<char>>::update_codecvt
 * Entry: 008777a4
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<char, std::char_traits<char> >::update_codecvt() */

void __thiscall
Metrowerks::bufferedbuf<char,std::char_traits<char>>::update_codecvt
          (bufferedbuf<char,std::char_traits<char>> *this)

{
  codecvt *pcVar1;
  bufferedbuf<char,std::char_traits<char>> bVar3;
  undefined4 uVar2;
  uint local_70;
  locale alStack_68 [104];
  
  std::streambuf::getloc();
  local_70 = (uint)local_70._1_3_;
  pcVar1 = std::__use_facet<std::codecvt<char,char,int>>(alStack_68,local_70);
  *(codecvt **)(this + 0x44) = pcVar1;
  std::locale::~locale(alStack_68);
  bVar3 = (bufferedbuf<char,std::char_traits<char>>)(**(code **)(**(int **)(this + 0x44) + 0x18))();
  this[0x49] = bVar3;
  uVar2 = (**(code **)(**(int **)(this + 0x44) + 0x14))();
  *(undefined4 *)(this + 0x40) = uVar2;
  uVar2 = (**(code **)(**(int **)(this + 0x44) + 0x20))();
  *(undefined4 *)(this + 0x3c) = uVar2;
  return;
}


