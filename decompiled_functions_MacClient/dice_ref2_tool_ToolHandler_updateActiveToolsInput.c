/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ToolHandler::updateActiveToolsInput
 * Entry: 005e9230
 * Naming: semantic
 */


/* dice::ref2::tool::ToolHandler::updateActiveToolsInput(float, dice::ref2::io::GameInput&,
   dice::ref2::io::PlayerInput&, dice::bf::BFPlayer*) */

void dice::ref2::tool::ToolHandler::updateActiveToolsInput
               (float param_1,GameInput *param_2,PlayerInput *param_3,BFPlayer *param_4)

{
  longlong in_r7;
  uint uVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  
  dVar3 = (double)param_1;
  if (in_r7 != 0) {
    uVar1 = 0;
    iVar2 = 0;
    dVar4 = dVar3;
    while( true ) {
      if (*(uint *)(param_2 + 4) <= uVar1) break;
      if ((*(uint *)(*(int *)(param_2 + 0xc) + (uVar1 >> 3 & 0x1ffffffc)) & 1 << (uVar1 & 0x1f)) !=
          0) {
        (**(code **)(**(int **)(*(int *)param_2 + iVar2) + 0x10))
                  (dVar3,*(int **)(*(int *)param_2 + iVar2),in_r7);
        dVar3 = (double)(**(code **)(**(int **)(*(int *)param_2 + iVar2) + 0x18))(dVar4);
      }
      iVar2 = iVar2 + 4;
      uVar1 = uVar1 + 1;
    }
  }
  return;
}


