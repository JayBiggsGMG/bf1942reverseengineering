/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::bf::ai::AIDebugRenderer::DebugText,std::allocator<dice::bf::ai::AIDebugRenderer::DebugText>>::insert
 * Entry: 008e74b4
 * Naming: semantic
 */


/* std::__list_deleter<dice::bf::ai::AIDebugRenderer::DebugText,
   std::allocator<dice::bf::ai::AIDebugRenderer::DebugText>
   >::insert(std::__list_deleter<dice::bf::ai::AIDebugRenderer::DebugText,
   std::allocator<dice::bf::ai::AIDebugRenderer::DebugText> >::generic_iterator<(__bool8)0>,
   dice::bf::ai::AIDebugRenderer::DebugText const&) */

void std::
     __list_deleter<dice::bf::ai::AIDebugRenderer::DebugText,std::allocator<dice::bf::ai::AIDebugRenderer::DebugText>>
     ::insert(undefined4 *param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = operator_new(0x2c);
  if (piVar4 == (int *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  if (piVar4 + 2 != (int *)0x0) {
    iVar1 = param_4[1];
    piVar4[2] = *param_4;
    iVar2 = param_4[2];
    piVar4[3] = iVar1;
    piVar4[4] = iVar2;
    string::string((string *)(piVar4 + 5),(string *)(param_4 + 3));
    iVar1 = param_4[7];
    piVar4[8] = param_4[6];
    iVar2 = param_4[8];
    piVar4[9] = iVar1;
    piVar4[10] = iVar2;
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


