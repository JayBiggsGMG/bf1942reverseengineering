/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::read
 * Entry: 00331ed0
 * Naming: semantic
 */


/* dice::ref2::io::read(dice::ref2::io::IStream*, dice::ref2::geom::VertexDifNormal2SetTex2D&) */

void dice::ref2::io::read(IStream *param_1,VertexDifNormal2SetTex2D *param_2)

{
  bool bVar1;
  uint uVar2;
  VertexDifNormal2SetTex2D *pVVar3;
  int iVar4;
  
  read(param_1,param_2,0x2c);
  pVVar3 = param_2 + 0x2c;
  iVar4 = 0xb;
  while( true ) {
    bVar1 = iVar4 == 0;
    iVar4 = iVar4 + -1;
    pVVar3 = pVVar3 + -4;
    if (bVar1) break;
    uVar2 = *(uint *)pVVar3;
    *(uint *)pVVar3 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
  }
  return;
}


