// Original: _M_create_node
// Cleaned: create::node
// Address: 0x0853A320


/* std::list<std::pair<float, dice::bf::ai::Bot::SoundEmittingObject*>,
   std::allocator<std::pair<float, dice::bf::ai::Bot::SoundEmittingObject*> >
   >::_M_create_node(std::pair<float, dice::bf::ai::Bot::SoundEmittingObject*> const&) */

int __thiscall
std::
list<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::allocator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>>>
::_M_create_node(list<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::allocator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>>>
                 *this,pair *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = __default_alloc_template<true,0>::allocate(0x10);
  if (iVar2 != -8) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)param_1;
    *(undefined4 *)(iVar2 + 0xc) = uVar1;
  }
  return iVar2;
}

