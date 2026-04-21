// Original: clear
// Cleaned: clear
// Address: 0x0847AB60


/* std::_List_base<dice::bf::ai::AIDebugRenderer::DebugText,
   std::allocator<dice::bf::ai::AIDebugRenderer::DebugText> >::clear() */

void __thiscall
std::
_List_base<dice::bf::ai::AIDebugRenderer::DebugText,std::allocator<dice::bf::ai::AIDebugRenderer::DebugText>>
::clear(_List_base<dice::bf::ai::AIDebugRenderer::DebugText,std::allocator<dice::bf::ai::AIDebugRenderer::DebugText>>
        *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = *(int **)this;
  piVar5 = (int *)*piVar4;
  if (piVar5 != piVar4) {
    do {
      piVar2 = (int *)*piVar5;
      iVar3 = piVar5[5];
      LOCK();
      piVar4 = (int *)(iVar3 + -4);
      iVar1 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
      }
      __default_alloc_template<true,0>::deallocate(piVar5,0x24);
      piVar4 = *(int **)this;
      piVar5 = piVar2;
    } while (piVar2 != piVar4);
  }
  *piVar4 = (int)piVar4;
  *(int *)(*(int *)this + 4) = *(int *)this;
  return;
}

