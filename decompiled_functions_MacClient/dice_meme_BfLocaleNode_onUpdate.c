/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfLocaleNode::onUpdate
 * Entry: 005fce90
 * Naming: semantic
 */


/* dice::meme::BfLocaleNode::onUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

undefined8
dice::meme::BfLocaleNode::onUpdate(System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x1c) == *(int *)(iVar1 + 0x18)) {
      iVar1 = *(int *)(param_1 + 0x10);
      *(int *)(param_1 + 0x10) = iVar1 + 1;
      if (9 < iVar1 + 1) {
        piVar2 = *(int **)(*(int *)(param_1 + 8) + 8);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x4c))(0x3ff0000000000000,piVar2,param_2);
        }
      }
    }
    else {
      *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x18);
    }
  }
  return 1;
}


