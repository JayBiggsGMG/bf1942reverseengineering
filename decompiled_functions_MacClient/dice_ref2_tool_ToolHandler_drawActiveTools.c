/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ToolHandler::drawActiveTools
 * Entry: 005e8e40
 * Naming: semantic
 */


/* dice::ref2::tool::ToolHandler::drawActiveTools(dice::bf::BFPlayer*, unsigned int,
   dice::ref2::fx::IFont*) */

void __thiscall
dice::ref2::tool::ToolHandler::drawActiveTools
          (ToolHandler *this,BFPlayer *param_1,uint param_2,IFont *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  for (uVar3 = 0; uVar3 < *(uint *)(this + 4); uVar3 = uVar3 + 1) {
    uVar1 = *(uint *)(*(int *)(this + 0xc) + (uVar3 >> 3 & 0x1ffffffc)) & 1 << (uVar3 & 0x1f);
    if ((int)(-uVar1 | uVar1) < 0) {
      if (((bf::game == 0) || (param_2 == 0)) || (param_1 == (BFPlayer *)0x0)) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0x74);
      }
      if (param_3 != (IFont *)0x0) {
        (**(code **)(**(int **)(*(int *)this + iVar4) + 0x20))
                  (*(int **)(*(int *)this + iVar4),param_3,uVar2);
      }
    }
    iVar4 = iVar4 + 4;
  }
  return;
}


