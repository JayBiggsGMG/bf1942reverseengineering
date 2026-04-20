/*
 * Program: Battlefield 1942
 * Function: dice::meme::FindTabstopCoordinateIndexIterator::iterateNext
 * Entry: 0051f154
 * Naming: semantic
 */


/* dice::meme::FindTabstopCoordinateIndexIterator::iterateNext(dice::meme::System&,
   dice::meme::Node*&, dice::meme::Rectangle&, dice::meme::Mode&) */

void __thiscall
dice::meme::FindTabstopCoordinateIndexIterator::iterateNext
          (FindTabstopCoordinateIndexIterator *this,System *param_1,Node **param_2,
          Rectangle *param_3,Mode *param_4)

{
  float fVar1;
  float fVar2;
  TabstopNode *pTVar3;
  char cVar4;
  
  if ((*param_2 != (Node *)0x0) && (this[0x14] == (FindTabstopCoordinateIndexIterator)0x0)) {
    pTVar3 = classCast<dice::meme::TabstopNode,dice::meme::Node>(*param_2);
    if ((pTVar3 != (TabstopNode *)0x0) &&
       (cVar4 = (**(code **)(*(int *)pTVar3 + 0xcc))(pTVar3,param_1), cVar4 != '\0')) {
      fVar1 = (*(float *)(param_3 + 0x14) * 0.5 + *(float *)(param_3 + 0xc)) -
              *(float *)(this + 0xc);
      fVar2 = (*(float *)(param_3 + 0x10) * 0.5 + *(float *)(param_3 + 8)) - *(float *)(this + 8);
      if (fVar2 * fVar2 + fVar1 * fVar1 < 1.0) {
        this[0x14] = (FindTabstopCoordinateIndexIterator)0x1;
      }
      *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
    }
    (**(code **)(*(int *)*param_2 + 0x54))(*param_2,param_1,param_4,param_3,this);
  }
  return;
}


