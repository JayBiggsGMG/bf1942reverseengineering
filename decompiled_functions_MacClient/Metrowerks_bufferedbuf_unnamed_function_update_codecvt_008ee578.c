/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::update_codecvt
 * Entry: 008ee578
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<wchar_t, std::char_traits<wchar_t> >::update_codecvt() */

void __thiscall
Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::update_codecvt
          (bufferedbuf<wchar_t,std::char_traits<wchar_t>> *this)

{
  codecvt *pcVar1;
  bufferedbuf<wchar_t,std::char_traits<wchar_t>> bVar3;
  undefined4 uVar2;
  uint local_70;
  locale alStack_68 [104];
  
  std::wstreambuf::getloc();
  local_70 = (uint)local_70._1_3_;
  pcVar1 = std::__use_facet<std::codecvt<wchar_t,char,int>>(alStack_68,local_70);
  *(codecvt **)(this + 0x44) = pcVar1;
  std::locale::~locale(alStack_68);
  bVar3 = (bufferedbuf<wchar_t,std::char_traits<wchar_t>>)
          (**(code **)(**(int **)(this + 0x44) + 0x18))();
  this[0x49] = bVar3;
  uVar2 = (**(code **)(**(int **)(this + 0x44) + 0x14))();
  *(undefined4 *)(this + 0x40) = uVar2;
  uVar2 = (**(code **)(**(int **)(this + 0x44) + 0x20))();
  *(undefined4 *)(this + 0x3c) = uVar2;
  return;
}


