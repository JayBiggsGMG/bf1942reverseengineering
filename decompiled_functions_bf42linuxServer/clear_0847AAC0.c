// Original: clear
// Cleaned: clear
// Address: 0x0847AAC0


/* std::_List_base<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,
   std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip> >::clear() */

void __thiscall
std::
_List_base<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>>
::clear(_List_base<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>>
        *this)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)this;
  piVar3 = (int *)*piVar2;
  if ((int *)*piVar2 != piVar2) {
    do {
      piVar1 = (int *)*piVar3;
      _List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::clear
                ((_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)(piVar3 + 2));
      __default_alloc_template<true,0>::deallocate((void *)piVar3[2],0x14);
      __default_alloc_template<true,0>::deallocate(piVar3,0x1c);
      piVar2 = *(int **)this;
      piVar3 = piVar1;
    } while (piVar1 != piVar2);
  }
  *piVar2 = (int)piVar2;
  *(int *)(*(int *)this + 4) = *(int *)this;
  return;
}

