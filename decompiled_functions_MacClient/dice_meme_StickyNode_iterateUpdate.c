/*
 * Program: Battlefield 1942
 * Function: dice::meme::StickyNode::iterateUpdate
 * Entry: 0051ec08
 * Naming: semantic
 */


/* dice::meme::StickyNode::iterateUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

void dice::meme::StickyNode::iterateUpdate
               (System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  float fVar1;
  longlong lVar2;
  char cVar3;
  undefined8 in_r6;
  undefined8 in_r8;
  bool bVar4;
  double dVar5;
  
  dVar5 = (double)param_4;
  lVar2 = (longlong)(int)param_1;
  cVar3 = dataEqualsValue((StickyNode *)param_1,(System *)param_2);
  if (cVar3 == '\0') {
    fVar1 = *(float *)param_3;
    bVar4 = fVar1 < 0.0;
    if (bVar4) {
      fVar1 = -(fVar1 + 1.0);
    }
    Mode::update(dVar5,lVar2 + 0x14,param_2,lVar2,*(undefined4 *)(param_1 + 4),in_r6,in_r8,
                 ((uint)(byte)(bVar4 << 3) << 0x1c) >> 0x1f,
                 (ulonglong)(LZCOUNT(((uint)(byte)((fVar1 < 1.0) << 3) << 0x1c) >> 0x1f) << 0x20) >>
                 0x25);
  }
  else {
    fVar1 = *(float *)param_3;
    bVar4 = fVar1 < 0.0;
    if (bVar4) {
      fVar1 = -(fVar1 + 1.0);
    }
    Mode::update(dVar5,0x4010000000000000,lVar2 + 0x14,param_2,lVar2,*(undefined4 *)(param_1 + 4),
                 in_r6,in_r8,((uint)(byte)(bVar4 << 3) << 0x1c) >> 0x1f,
                 (ulonglong)(LZCOUNT(((uint)(byte)((fVar1 < 1.0) << 3) << 0x1c) >> 0x1f) << 0x20) >>
                 0x25);
  }
  Node::iterateUpdate((Node *)param_1,(System *)param_2,(Mode *)(param_1 + 0x14),(Rectangle *)in_r6,
                      (float)dVar5);
  return;
}


