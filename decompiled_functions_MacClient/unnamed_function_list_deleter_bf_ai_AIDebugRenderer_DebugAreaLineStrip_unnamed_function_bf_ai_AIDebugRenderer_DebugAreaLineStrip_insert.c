/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>>::insert
 * Entry: 008e7024
 * Naming: semantic
 */


/* std::__list_deleter<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,
   std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>
   >::insert(std::__list_deleter<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,
   std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>
   >::generic_iterator<(__bool8)0>, dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip const&) */

void std::
     __list_deleter<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>>
     ::insert(undefined4 *param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  longlong lVar5;
  
  piVar4 = operator_new(0x24);
  if ((longlong)(int)piVar4 == 0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  lVar5 = (longlong)(int)piVar4 + 8;
  if (lVar5 != 0) {
    __list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::__list_deleter
              ((allocator *)lVar5);
    __ZNSt10__list_impIN4dice4ref24Pos3ESaIS2_EE4initINSt14__list_deleterIS2_SaIS2_EE16generic_iteratorILu7__bool81EEEEEvT_SK_
              (lVar5,*(undefined4 *)(param_4 + 8),param_4 + 4);
    iVar1 = *(int *)(param_4 + 0x10);
    piVar4[5] = *(int *)(param_4 + 0xc);
    iVar2 = *(int *)(param_4 + 0x14);
    piVar4[6] = iVar1;
    iVar1 = *(int *)(param_4 + 0x18);
    piVar4[7] = iVar2;
    piVar4[8] = iVar1;
  }
  piVar3 = (int *)*param_3;
  *(int **)(*piVar3 + 4) = piVar4;
  *piVar4 = *piVar3;
  *piVar3 = (int)piVar4;
  piVar4[1] = (int)piVar3;
  *param_2 = *param_2 + 1;
  *param_1 = piVar4;
  return;
}


