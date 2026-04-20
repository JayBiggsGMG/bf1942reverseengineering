/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>>::erase
 * Entry: 008e6f7c
 * Naming: semantic
 */


/* std::__list_deleter<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,
   std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>
   >::erase(std::__list_deleter<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,
   std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>
   >::generic_iterator<(__bool8)0>) */

void std::
     __list_deleter<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>>
     ::erase(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_20 [4];
  int local_1c;
  int *local_18 [6];
  
  piVar1 = (int *)*param_3;
  local_18[0] = piVar1 + 3;
  iVar2 = piVar1[1];
  iVar3 = *piVar1;
  *param_3 = iVar2;
  *(int *)(iVar3 + 4) = iVar2;
  *(int *)piVar1[1] = *piVar1;
  local_1c = piVar1[4];
  __list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
            (auStack_20,piVar1 + 2,&local_1c,local_18);
  operator_delete(piVar1);
  iVar2 = *param_3;
  *param_2 = *param_2 + -1;
  *param_1 = iVar2;
  return;
}


