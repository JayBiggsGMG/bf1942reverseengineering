// Original: clone
// Cleaned: clone
// Address: 0x0844B7F0


/* dice::ref2::rend::RenderView::clone() const */

int __thiscall
dice::ref2::rend::RenderView::clone
          (RenderView *this,__fn *__fn,void *__child_stack,int __flags,void *__arg,...)

{
  RenderView *this_00;
  int iVar1;
  RenderView *pRVar2;
  RenderView *pRVar3;
  
  this_00 = operator_new(0x314);
  RenderView(this_00);
  *(undefined4 *)(this_00 + 8) = *(undefined4 *)(this + 8);
  *(undefined4 *)(this_00 + 0xc) = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(this_00 + 0x10) = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(this_00 + 0x14) = *(undefined4 *)(this + 0x14);
  *(undefined4 *)(this_00 + 0x18) = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(this_00 + 0x24) = *(undefined4 *)(this + 0x24);
  *(undefined4 *)(this_00 + 0x28) = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(this_00 + 0x2c) = *(undefined4 *)(this + 0x2c);
  *(undefined4 *)(this_00 + 0x30) = *(undefined4 *)(this + 0x30);
  *(undefined4 *)(this_00 + 0x34) = *(undefined4 *)(this + 0x34);
  *(undefined4 *)(this_00 + 0x38) = *(undefined4 *)(this + 0x38);
  pRVar2 = this + 0x3c;
  pRVar3 = this_00 + 0x3c;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pRVar3 = *(undefined4 *)pRVar2;
    pRVar2 = pRVar2 + 4;
    pRVar3 = pRVar3 + 4;
  }
  pRVar2 = this + 0x7c;
  pRVar3 = this_00 + 0x7c;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pRVar3 = *(undefined4 *)pRVar2;
    pRVar2 = pRVar2 + 4;
    pRVar3 = pRVar3 + 4;
  }
  pRVar2 = this + 0xbc;
  pRVar3 = this_00 + 0xbc;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pRVar3 = *(undefined4 *)pRVar2;
    pRVar2 = pRVar2 + 4;
    pRVar3 = pRVar3 + 4;
  }
  pRVar2 = this + 0x13c;
  pRVar3 = this_00 + 0x13c;
  for (iVar1 = 0x75; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pRVar3 = *(undefined4 *)pRVar2;
    pRVar2 = pRVar2 + 4;
    pRVar3 = pRVar3 + 4;
  }
  this_00[0x310] = this[0x310];
  this_00[0x311] = this[0x311];
  this_00[0x312] = this[0x312];
  this_00[0x313] = this[0x313];
  return (int)this_00;
}

