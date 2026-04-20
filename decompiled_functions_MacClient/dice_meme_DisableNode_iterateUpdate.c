/*
 * Program: Battlefield 1942
 * Function: dice::meme::DisableNode::iterateUpdate
 * Entry: 00517930
 * Naming: semantic
 */


/* dice::meme::DisableNode::iterateUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

void dice::meme::DisableNode::iterateUpdate
               (System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  float fVar1;
  longlong lVar2;
  undefined8 in_r6;
  undefined8 in_r8;
  bool bVar3;
  double dVar4;
  double dVar5;
  
  dVar4 = (double)param_4;
  lVar2 = (longlong)(int)param_1;
  if (*(int **)(param_1 + 8) == (int *)0x0) {
    if (param_1[0xc] == (System)0x0) {
      param_1[0xc] = (System)0x1;
    }
  }
  else if ((param_1[0xc] == (System)0x0) ||
          (dVar5 = (double)(**(code **)(**(int **)(param_1 + 8) + 0x50))(), dVar5 != 0.0)) {
    if ((param_1[0xc] == (System)0x0) &&
       (dVar5 = (double)(**(code **)(**(int **)(param_1 + 8) + 0x50))
                                  (*(int **)(param_1 + 8),param_2), dVar5 != 0.0)) {
      param_1[0xc] = (System)0x1;
    }
  }
  else {
    param_1[0xc] = (System)0x0;
  }
  if (param_1[0xc] == (System)0x0) {
    Mode::update(dVar4,lVar2 + 0x10,param_2,lVar2,*(undefined4 *)(param_1 + 4),in_r6,in_r8,
                 ((uint)(byte)((*(float *)param_3 < 0.0) << 3) << 0x1c) >> 0x1f,0);
    Node::iterateUpdate((Node *)param_1,(System *)param_2,(Mode *)(param_1 + 0x10),
                        (Rectangle *)in_r6,(float)dVar4);
  }
  else {
    fVar1 = *(float *)param_3;
    bVar3 = fVar1 < 0.0;
    if (bVar3) {
      fVar1 = -(fVar1 + 1.0);
    }
    Mode::update(dVar4,lVar2 + 0x10,param_2,lVar2,*(undefined4 *)(param_1 + 4),in_r6,in_r8,
                 ((uint)(byte)(bVar3 << 3) << 0x1c) >> 0x1f,
                 (ulonglong)(LZCOUNT(((uint)(byte)((fVar1 < 1.0) << 3) << 0x1c) >> 0x1f) << 0x20) >>
                 0x25);
    Node::iterateUpdate((Node *)param_1,(System *)param_2,(Mode *)(param_1 + 0x10),
                        (Rectangle *)in_r6,(float)dVar4);
  }
  return;
}


