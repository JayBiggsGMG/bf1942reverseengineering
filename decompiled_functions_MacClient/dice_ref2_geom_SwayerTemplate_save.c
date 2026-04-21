/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SwayerTemplate::save
 * Entry: 0032a9d0
 * Naming: semantic
 */


/* dice::ref2::geom::SwayerTemplate::save(dice::ref2::io::INonlinearStream*) */

undefined8 __thiscall
dice::ref2::geom::SwayerTemplate::save(SwayerTemplate *this,INonlinearStream *param_1)

{
  bool bVar1;
  uint uVar2;
  SwayerTemplate *pSVar3;
  int iVar4;
  SwayerTemplate *pSVar5;
  
  io::write((IStream *)param_1,*(float *)(this + 8));
  io::write((IStream *)param_1,*(float *)(this + 0xc));
  io::write((IStream *)param_1,*(float *)(this + 0x10));
  io::write((IStream *)param_1,*(float *)(this + 0x14));
  pSVar5 = this + 0x20;
  iVar4 = 2;
  pSVar3 = pSVar5;
  while( true ) {
    bVar1 = iVar4 == 0;
    iVar4 = iVar4 + -1;
    pSVar3 = pSVar3 + -4;
    if (bVar1) break;
    uVar2 = *(uint *)pSVar3;
    *(uint *)pSVar3 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
  }
  io::write((IStream *)param_1,this + 0x18,8);
  iVar4 = 2;
  while( true ) {
    bVar1 = iVar4 == 0;
    iVar4 = iVar4 + -1;
    pSVar5 = pSVar5 + -4;
    if (bVar1) break;
    uVar2 = *(uint *)pSVar5;
    *(uint *)pSVar5 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
  }
  io::write((IStream *)param_1,*(float *)(this + 0x28));
  io::write((IStream *)param_1,*(float *)(this + 0x2c));
  io::write((IStream *)param_1,*(float *)(this + 0x30));
  io::write(param_1,this[0x34]);
  io::write(param_1,this[0x35]);
  io::write(param_1,this[4]);
  return 1;
}


