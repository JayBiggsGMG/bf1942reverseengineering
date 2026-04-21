/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Bsp::save
 * Entry: 002fed88
 * Naming: semantic
 */


/* dice::ref2::geom::Bsp::save(dice::ref2::io::IStream*) const */

undefined8 __thiscall dice::ref2::geom::Bsp::save(Bsp *this,IStream *param_1)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  
  io::write(param_1,*(uint *)(this + 0x40));
  io::write(param_1,*(uint *)(this + 0x34));
  io::write(param_1,*(uint *)(this + 0x2c));
  iVar4 = *(int *)(this + 0x2c) << 3;
  puVar3 = (uint *)(*(int *)(this + 0x30) + *(int *)(this + 0x2c) * 0x20);
  while( true ) {
    bVar1 = iVar4 == 0;
    iVar4 = iVar4 + -1;
    puVar3 = puVar3 + -1;
    if (bVar1) break;
    uVar2 = *puVar3;
    *puVar3 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
  }
  io::write(param_1,*(void **)(this + 0x30),*(int *)(this + 0x2c) << 5);
  iVar4 = *(int *)(this + 0x2c) << 3;
  puVar3 = (uint *)(*(int *)(this + 0x30) + *(int *)(this + 0x2c) * 0x20);
  while( true ) {
    bVar1 = iVar4 == 0;
    iVar4 = iVar4 + -1;
    puVar3 = puVar3 + -1;
    if (bVar1) break;
    uVar2 = *puVar3;
    *puVar3 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
  }
  BspNode::save((BspNode *)(this + 4),param_1,this);
  return 1;
}


