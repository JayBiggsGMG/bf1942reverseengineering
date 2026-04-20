/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Bsp::load
 * Entry: 002fec54
 * Naming: semantic
 */


/* dice::ref2::geom::Bsp::load(dice::ref2::io::IStream*) */

void __thiscall dice::ref2::geom::Bsp::load(Bsp *this,IStream *param_1)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  Face *local_20;
  BspNode *local_1c;
  Face **local_18 [6];
  
  *this = (Bsp)0x1;
  io::read(param_1,(uint *)(this + 0x40));
  pvVar4 = operator_new__(*(int *)(this + 0x40) << 2);
  *(void **)(this + 0x3c) = pvVar4;
  io::read(param_1,(uint *)(this + 0x34));
  uVar5 = ___cxa_vec_new(*(undefined4 *)(this + 0x34),0x28,0,BspNode::BspNode,0);
  *(undefined4 *)(this + 0x38) = uVar5;
  io::read(param_1,(uint *)(this + 0x2c));
  pvVar4 = (void *)___cxa_vec_new(*(undefined4 *)(this + 0x2c),0x20,0,BspNode::Face::Face,0);
  *(void **)(this + 0x30) = pvVar4;
  io::read(param_1,pvVar4,*(int *)(this + 0x2c) << 5);
  iVar6 = *(int *)(this + 0x2c) << 3;
  puVar3 = (uint *)(*(int *)(this + 0x30) + *(int *)(this + 0x2c) * 0x20);
  while( true ) {
    bVar1 = iVar6 == 0;
    iVar6 = iVar6 + -1;
    puVar3 = puVar3 + -1;
    if (bVar1) break;
    uVar2 = *puVar3;
    *puVar3 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
  }
  local_20 = *(Face **)(this + 0x30);
  local_1c = *(BspNode **)(this + 0x38);
  local_18[0] = *(Face ***)(this + 0x3c);
  BspNode::load((BspNode *)(this + 4),param_1,local_18,&local_20,&local_1c);
  return;
}


