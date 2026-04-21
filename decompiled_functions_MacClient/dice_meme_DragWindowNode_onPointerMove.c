/*
 * Program: Battlefield 1942
 * Function: dice::meme::DragWindowNode::onPointerMove
 * Entry: 00521694
 * Naming: semantic
 */


/* dice::meme::DragWindowNode::onPointerMove(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&) */

bool dice::meme::DragWindowNode::onPointerMove(System *param_1,Rectangle *param_2,Mode *param_3)

{
  System SVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  undefined4 *puVar7;
  
  SVar1 = param_1[0x2c];
  if (SVar1 != (System)0x0) {
    pfVar6 = (float *)System::pointerPosition((System *)param_2);
    fVar2 = *(float *)(param_1 + 0x24);
    fVar3 = *pfVar6;
    *(float *)(param_1 + 0x24) = fVar2 - fVar3;
    fVar4 = pfVar6[1];
    fVar5 = *(float *)(param_1 + 0x28);
    *(float *)(param_1 + 0x28) = fVar5 - fVar4;
    *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) - (fVar2 - fVar3);
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) - (fVar5 - fVar4);
    puVar7 = (undefined4 *)System::pointerPosition((System *)param_2);
    *(undefined4 *)(param_1 + 0x24) = *puVar7;
    *(undefined4 *)(param_1 + 0x28) = puVar7[1];
  }
  return SVar1 != (System)0x0;
}


