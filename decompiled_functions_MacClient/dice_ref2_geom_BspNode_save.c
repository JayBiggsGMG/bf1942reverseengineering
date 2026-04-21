/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BspNode::save
 * Entry: 002ff324
 * Naming: semantic
 */


/* dice::ref2::geom::BspNode::save(dice::ref2::io::IStream*, dice::ref2::geom::Bsp const&) const */

undefined8 __thiscall dice::ref2::geom::BspNode::save(BspNode *this,IStream *param_1,Bsp *param_2)

{
  bool bVar1;
  uint uVar2;
  longlong lVar3;
  BspNode *pBVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  BspNode *pBVar8;
  undefined4 *puVar9;
  
  pBVar8 = this + 0x20;
  iVar5 = 6;
  pBVar4 = pBVar8;
  while( true ) {
    bVar1 = iVar5 == 0;
    iVar5 = iVar5 + -1;
    pBVar4 = pBVar4 + -4;
    if (bVar1) break;
    uVar2 = *(uint *)pBVar4;
    *(uint *)pBVar4 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
  }
  io::write(param_1,this + 8,0x18);
  iVar5 = 6;
  while( true ) {
    bVar1 = iVar5 == 0;
    iVar5 = iVar5 + -1;
    pBVar8 = pBVar8 + -4;
    if (bVar1) break;
    uVar2 = *(uint *)pBVar8;
    *(uint *)pBVar8 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
  }
  io::write(param_1,*(uint *)this);
  puVar9 = *(undefined4 **)(this + 4);
  uVar2 = *(uint *)this;
  for (uVar7 = 0; uVar7 < uVar2; uVar7 = uVar7 + 1) {
    uVar6 = Bsp::findFaceIndex(param_2,(Face *)*puVar9);
    io::write(param_1,uVar6);
    puVar9 = puVar9 + 1;
  }
  lVar3 = -((longlong)
            ((-(ulonglong)*(uint *)(this + 0x20) | (ulonglong)*(uint *)(this + 0x20)) << 0x20) >>
           0x3f);
  io::write(param_1,lVar3);
  if (lVar3 != 0) {
    save(*(BspNode **)(this + 0x20),param_1,param_2);
  }
  lVar3 = -((longlong)
            ((-(ulonglong)*(uint *)(this + 0x24) | (ulonglong)*(uint *)(this + 0x24)) << 0x20) >>
           0x3f);
  io::write(param_1,lVar3);
  if (lVar3 != 0) {
    save(*(BspNode **)(this + 0x24),param_1,param_2);
  }
  return 1;
}


