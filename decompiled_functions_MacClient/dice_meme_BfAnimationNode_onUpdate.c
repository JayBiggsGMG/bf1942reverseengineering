/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfAnimationNode::onUpdate
 * Entry: 005eb780
 * Naming: semantic
 */


/* dice::meme::BfAnimationNode::onUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

undefined8
dice::meme::BfAnimationNode::onUpdate
          (System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  undefined4 uVar1;
  char acStack_a0 [16];
  char acStack_90 [144];
  
  if ((*(int *)(param_1 + 8) != 0) && (param_1[0x10] != (System)0x0)) {
    if (*(int *)(param_1 + 0xc) < *(int *)(param_1 + 0x14)) {
      if (param_1[0x11] == (System)0x0) {
        param_1[0x10] = (System)0x0;
        *(undefined4 *)(param_1 + 0x14) = 0;
        return 0;
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    Data::stringCopy(*(Data **)(param_1 + 8),(System *)param_2,acStack_90,0x80);
    _sprintf(acStack_a0,"_%d.tga",(ulonglong)*(uint *)(param_1 + 0x14));
    Memory::stringConcatenate(acStack_90,acStack_a0);
    uVar1 = (**(code **)(*(int *)param_2 + 0x90))(param_2,acStack_90);
    *(undefined4 *)(param_1 + *(int *)(param_1 + 0x14) * 4 + 0x18) = uVar1;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  return 1;
}


