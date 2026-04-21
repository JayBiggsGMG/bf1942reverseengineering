/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::RenderView::clone
 * Entry: 0024b144
 * Naming: semantic
 */


/* dice::ref2::rend::RenderView::clone() const */

RenderView * __thiscall dice::ref2::rend::RenderView::clone(RenderView *this)

{
  undefined4 uVar1;
  RenderView *pRVar2;
  RenderView *this_00;
  RenderView *pRVar3;
  RenderView *pRVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  this_00 = operator_new(0x314);
  if (this_00 != (RenderView *)0x0) {
    RenderView(this_00);
  }
  uVar6 = *(undefined8 *)(this + 0x10);
  lVar5 = 0xc;
  pRVar4 = this_00 + 0x138;
  *(undefined8 *)(this_00 + 8) = *(undefined8 *)(this + 8);
  pRVar3 = this + 0x138;
  *(undefined8 *)(this_00 + 0x10) = uVar6;
  *(undefined4 *)(this_00 + 0x18) = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(this_00 + 0x24) = *(undefined4 *)(this + 0x24);
  *(undefined4 *)(this_00 + 0x28) = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(this_00 + 0x2c) = *(undefined4 *)(this + 0x2c);
  *(undefined4 *)(this_00 + 0x30) = *(undefined4 *)(this + 0x30);
  *(undefined4 *)(this_00 + 0x34) = *(undefined4 *)(this + 0x34);
  *(undefined4 *)(this_00 + 0x38) = *(undefined4 *)(this + 0x38);
  uVar6 = *(undefined8 *)(this + 0x44);
  *(undefined8 *)(this_00 + 0x3c) = *(undefined8 *)(this + 0x3c);
  *(undefined8 *)(this_00 + 0x44) = uVar6;
  uVar6 = *(undefined8 *)(this + 0x54);
  *(undefined8 *)(this_00 + 0x4c) = *(undefined8 *)(this + 0x4c);
  *(undefined8 *)(this_00 + 0x54) = uVar6;
  uVar6 = *(undefined8 *)(this + 100);
  *(undefined8 *)(this_00 + 0x5c) = *(undefined8 *)(this + 0x5c);
  *(undefined8 *)(this_00 + 100) = uVar6;
  uVar6 = *(undefined8 *)(this + 0x74);
  *(undefined8 *)(this_00 + 0x6c) = *(undefined8 *)(this + 0x6c);
  *(undefined8 *)(this_00 + 0x74) = uVar6;
  uVar6 = *(undefined8 *)(this + 0x84);
  *(undefined8 *)(this_00 + 0x7c) = *(undefined8 *)(this + 0x7c);
  *(undefined8 *)(this_00 + 0x84) = uVar6;
  uVar6 = *(undefined8 *)(this + 0x94);
  *(undefined8 *)(this_00 + 0x8c) = *(undefined8 *)(this + 0x8c);
  *(undefined8 *)(this_00 + 0x94) = uVar6;
  uVar6 = *(undefined8 *)(this + 0xa4);
  *(undefined8 *)(this_00 + 0x9c) = *(undefined8 *)(this + 0x9c);
  *(undefined8 *)(this_00 + 0xa4) = uVar6;
  uVar6 = *(undefined8 *)(this + 0xb4);
  *(undefined8 *)(this_00 + 0xac) = *(undefined8 *)(this + 0xac);
  *(undefined8 *)(this_00 + 0xb4) = uVar6;
  uVar6 = *(undefined8 *)(this + 0xc4);
  *(undefined8 *)(this_00 + 0xbc) = *(undefined8 *)(this + 0xbc);
  *(undefined8 *)(this_00 + 0xc4) = uVar6;
  uVar6 = *(undefined8 *)(this + 0xd4);
  *(undefined8 *)(this_00 + 0xcc) = *(undefined8 *)(this + 0xcc);
  *(undefined8 *)(this_00 + 0xd4) = uVar6;
  uVar6 = *(undefined8 *)(this + 0xe4);
  *(undefined8 *)(this_00 + 0xdc) = *(undefined8 *)(this + 0xdc);
  *(undefined8 *)(this_00 + 0xe4) = uVar6;
  uVar6 = *(undefined8 *)(this + 0xf4);
  *(undefined8 *)(this_00 + 0xec) = *(undefined8 *)(this + 0xec);
  *(undefined8 *)(this_00 + 0xf4) = uVar6;
  do {
    pRVar2 = pRVar3 + 4;
    pRVar3 = pRVar3 + 8;
    uVar1 = *(undefined4 *)pRVar3;
    *(undefined4 *)(pRVar4 + 4) = *(undefined4 *)pRVar2;
    pRVar4 = pRVar4 + 8;
    *(undefined4 *)pRVar4 = uVar1;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  lVar5 = 0xc;
  pRVar4 = this_00 + 0x198;
  pRVar3 = this + 0x198;
  do {
    pRVar2 = pRVar3 + 4;
    pRVar3 = pRVar3 + 8;
    uVar1 = *(undefined4 *)pRVar3;
    *(undefined4 *)(pRVar4 + 4) = *(undefined4 *)pRVar2;
    pRVar4 = pRVar4 + 8;
    *(undefined4 *)pRVar4 = uVar1;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  uVar1 = *(undefined4 *)(this + 0x200);
  lVar5 = 0xc;
  pRVar4 = this_00 + 0x24c;
  *(undefined4 *)(this_00 + 0x1fc) = *(undefined4 *)(this + 0x1fc);
  pRVar3 = this + 0x24c;
  *(undefined4 *)(this_00 + 0x200) = uVar1;
  *(undefined4 *)(this_00 + 0x204) = *(undefined4 *)(this + 0x204);
  uVar6 = *(undefined8 *)(this + 0x210);
  *(undefined8 *)(this_00 + 0x208) = *(undefined8 *)(this + 0x208);
  *(undefined8 *)(this_00 + 0x210) = uVar6;
  uVar6 = *(undefined8 *)(this + 0x220);
  *(undefined8 *)(this_00 + 0x218) = *(undefined8 *)(this + 0x218);
  *(undefined8 *)(this_00 + 0x220) = uVar6;
  uVar6 = *(undefined8 *)(this + 0x230);
  *(undefined8 *)(this_00 + 0x228) = *(undefined8 *)(this + 0x228);
  *(undefined8 *)(this_00 + 0x230) = uVar6;
  uVar6 = *(undefined8 *)(this + 0x240);
  *(undefined8 *)(this_00 + 0x238) = *(undefined8 *)(this + 0x238);
  *(undefined8 *)(this_00 + 0x240) = uVar6;
  *(undefined4 *)(this_00 + 0x248) = *(undefined4 *)(this + 0x248);
  *(undefined4 *)(this_00 + 0x24c) = *(undefined4 *)(this + 0x24c);
  do {
    pRVar2 = pRVar3 + 4;
    pRVar3 = pRVar3 + 8;
    uVar1 = *(undefined4 *)pRVar3;
    *(undefined4 *)(pRVar4 + 4) = *(undefined4 *)pRVar2;
    pRVar4 = pRVar4 + 8;
    *(undefined4 *)pRVar4 = uVar1;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  lVar5 = 0xc;
  pRVar4 = this_00 + 0x2ac;
  pRVar3 = this + 0x2ac;
  do {
    pRVar2 = pRVar3 + 4;
    pRVar3 = pRVar3 + 8;
    uVar1 = *(undefined4 *)pRVar3;
    *(undefined4 *)(pRVar4 + 4) = *(undefined4 *)pRVar2;
    pRVar4 = pRVar4 + 8;
    *(undefined4 *)pRVar4 = uVar1;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  this_00[0x310] = this[0x310];
  this_00[0x311] = this[0x311];
  this_00[0x312] = this[0x312];
  this_00[0x313] = this[0x313];
  return this_00;
}


