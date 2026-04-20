/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>>::erase
 * Entry: 008e6ea4
 * Naming: semantic
 */


/* std::__list_deleter<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,
   std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>
   >::erase(std::__list_deleter<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,
   std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>
   >::generic_iterator<(__bool8)0>, __bool8) */

void std::
     __list_deleter<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>>
     ::erase(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  int local_18 [6];
  
  piVar1 = (int *)*param_4;
  piVar2 = (int *)*param_3;
  if (piVar2 == piVar1) {
    *param_1 = (int)piVar1;
  }
  else {
    iVar3 = *piVar1;
    *(undefined4 *)(*piVar2 + 4) = *(undefined4 *)(iVar3 + 4);
    **(int **)(iVar3 + 4) = *piVar2;
    while( true ) {
      iVar3 = *param_3;
      if (iVar3 == *param_4) break;
      local_18[0] = iVar3 + 0xc;
      local_1c = *(undefined4 *)(iVar3 + 0x10);
      __list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
                (auStack_20,iVar3 + 8,&local_1c,local_18);
      pvVar4 = (void *)*param_3;
      *param_3 = *(int *)((int)pvVar4 + 4);
      operator_delete(pvVar4);
      *param_2 = *param_2 + -1;
    }
    *param_1 = *param_4;
  }
  return;
}


