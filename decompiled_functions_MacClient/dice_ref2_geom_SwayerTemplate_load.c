/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SwayerTemplate::load
 * Entry: 0032a8d4
 * Naming: semantic
 */


/* dice::ref2::geom::SwayerTemplate::load(dice::ref2::io::INonlinearStream*) */

undefined8 __thiscall
dice::ref2::geom::SwayerTemplate::load(SwayerTemplate *this,INonlinearStream *param_1)

{
  bool bVar1;
  uint uVar2;
  SwayerTemplate *pSVar3;
  int iVar4;
  
  io::read((IStream *)param_1,(float *)(this + 8));
  io::read((IStream *)param_1,(float *)(this + 0xc));
  io::read((IStream *)param_1,(float *)(this + 0x10));
  io::read((IStream *)param_1,(float *)(this + 0x14));
  io::read((IStream *)param_1,this + 0x18,8);
  pSVar3 = this + 0x20;
  iVar4 = 2;
  while( true ) {
    bVar1 = iVar4 == 0;
    iVar4 = iVar4 + -1;
    pSVar3 = pSVar3 + -4;
    if (bVar1) break;
    uVar2 = *(uint *)pSVar3;
    *(uint *)pSVar3 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
  }
  io::read((IStream *)param_1,(float *)(this + 0x28));
  io::read((IStream *)param_1,(float *)(this + 0x2c));
  io::read((IStream *)param_1,(float *)(this + 0x30));
  io::read((IStream *)param_1,this + 0x34);
  io::read((IStream *)param_1,this + 0x35);
  io::read((IStream *)param_1,this + 4);
  (**(code **)(*(int *)this + 8))(this,this + 0x18);
  return 1;
}


