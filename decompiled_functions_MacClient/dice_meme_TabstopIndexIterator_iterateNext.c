/*
 * Program: Battlefield 1942
 * Function: dice::meme::TabstopIndexIterator::iterateNext
 * Entry: 0050a870
 * Naming: semantic
 */


/* dice::meme::TabstopIndexIterator::iterateNext(dice::meme::System&, dice::meme::Node*&,
   dice::meme::Rectangle&, dice::meme::Mode&) */

void __thiscall
dice::meme::TabstopIndexIterator::iterateNext
          (TabstopIndexIterator *this,System *param_1,Node **param_2,Rectangle *param_3,
          Mode *param_4)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  TabstopNode *pTVar4;
  
  if ((*param_2 != (Node *)0x0) && (*(int *)(this + 0x14) != 0)) {
    pTVar4 = classCast<dice::meme::TabstopNode,dice::meme::Node>(*param_2);
    if ((pTVar4 != (TabstopNode *)0x0) &&
       (uVar3 = *(uint *)(this + 0x14), *(int *)(this + 0x14) = (int)((ulonglong)uVar3 - 1),
       (ulonglong)uVar3 - 1 == 0)) {
      fVar1 = *(float *)(param_3 + 0x14);
      fVar2 = *(float *)(param_3 + 0xc);
      *(float *)(this + 0xc) = *(float *)(param_3 + 0x10) * 0.5 + *(float *)(param_3 + 8);
      *(float *)(this + 0x10) = fVar1 * 0.5 + fVar2;
      return;
    }
    (**(code **)(*(int *)*param_2 + 0x54))(*param_2,param_1,param_4,param_3,this);
  }
  return;
}


