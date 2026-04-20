/*
 * Program: Battlefield 1942
 * Function: dice::meme::FindTabstopIndexCoordinateIterator::iterateNext
 * Entry: 0051efec
 * Naming: semantic
 */


/* dice::meme::FindTabstopIndexCoordinateIterator::iterateNext(dice::meme::System&,
   dice::meme::Node*&, dice::meme::Rectangle&, dice::meme::Mode&) */

void __thiscall
dice::meme::FindTabstopIndexCoordinateIterator::iterateNext
          (FindTabstopIndexCoordinateIterator *this,System *param_1,Node **param_2,
          Rectangle *param_3,Mode *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  TabstopNode *pTVar4;
  char cVar5;
  
  if ((*param_2 != (Node *)0x0) && (*(int *)(this + 0xc) != *(int *)(this + 8))) {
    pTVar4 = classCast<dice::meme::TabstopNode,dice::meme::Node>(*param_2);
    if ((pTVar4 == (TabstopNode *)0x0) ||
       ((cVar5 = (**(code **)(*(int *)pTVar4 + 0xcc))(pTVar4,param_1), cVar5 == '\0' ||
        (iVar3 = *(int *)(this + 0xc), *(int *)(this + 0xc) = iVar3 + 1,
        *(int *)(this + 8) != iVar3 + 1)))) {
      (**(code **)(*(int *)*param_2 + 0x54))(*param_2,param_1,param_4,param_3,this);
    }
    else {
      fVar1 = *(float *)(param_3 + 0x14);
      fVar2 = *(float *)(param_3 + 0xc);
      *(float *)(this + 0x10) = *(float *)(param_3 + 0x10) * 0.5 + *(float *)(param_3 + 8);
      *(float *)(this + 0x14) = fVar1 * 0.5 + fVar2;
    }
  }
  return;
}


