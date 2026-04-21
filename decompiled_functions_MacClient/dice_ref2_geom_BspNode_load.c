/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BspNode::load
 * Entry: 002ff1b0
 * Naming: semantic
 */


/* dice::ref2::geom::BspNode::load(dice::ref2::io::IStream*, dice::ref2::geom::BspNode::Face**&,
   dice::ref2::geom::BspNode::Face*&, dice::ref2::geom::BspNode*&) */

undefined8 __thiscall
dice::ref2::geom::BspNode::load
          (BspNode *this,IStream *param_1,Face ***param_2,Face **param_3,BspNode **param_4)

{
  bool bVar1;
  BspNode *pBVar2;
  int iVar3;
  uint uVar4;
  char local_30;
  char local_2f [3];
  uint local_2c [11];
  
  io::read(param_1,this + 8,0x18);
  pBVar2 = this + 0x20;
  iVar3 = 6;
  while( true ) {
    bVar1 = iVar3 == 0;
    iVar3 = iVar3 + -1;
    pBVar2 = pBVar2 + -4;
    if (bVar1) break;
    uVar4 = *(uint *)pBVar2;
    *(uint *)pBVar2 = uVar4 << 0x18 | (uVar4 & 0xff00) << 8 | uVar4 >> 8 & 0xff00 | uVar4 >> 0x18;
  }
  io::read(param_1,(uint *)this);
  if (*(int *)this == 0) {
    *(undefined4 *)(this + 4) = 0;
  }
  else {
    *(Face ***)(this + 4) = *param_2;
    *param_2 = *param_2 + *(int *)this;
  }
  iVar3 = 0;
  for (uVar4 = 0; uVar4 < *(uint *)this; uVar4 = uVar4 + 1) {
    io::read(param_1,local_2c);
    *(Face **)(*(int *)(this + 4) + iVar3) = *param_3 + local_2c[0] * 0x20;
    iVar3 = iVar3 + 4;
  }
  io::read(param_1,&local_30);
  if (local_30 != '\0') {
    pBVar2 = *param_4;
    *(BspNode **)(this + 0x20) = pBVar2;
    *param_4 = pBVar2 + 0x28;
    load(*(BspNode **)(this + 0x20),param_1,param_2,param_3,param_4);
  }
  io::read(param_1,local_2f);
  if (local_2f[0] != '\0') {
    pBVar2 = *param_4;
    *(BspNode **)(this + 0x24) = pBVar2;
    *param_4 = pBVar2 + 0x28;
    load(*(BspNode **)(this + 0x24),param_1,param_2,param_3,param_4);
  }
  return 1;
}


