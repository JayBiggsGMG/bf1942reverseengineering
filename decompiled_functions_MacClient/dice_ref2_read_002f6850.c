/*
 * Program: Battlefield 1942
 * Function: dice::ref2::read
 * Entry: 002f6850
 * Naming: semantic
 */


/* dice::ref2::read(dice::ref2::io::IStream*, dice::ref2::geom::CollisionVertex&) */

void dice::ref2::read(IStream *param_1,CollisionVertex *param_2)

{
  bool bVar1;
  uint uVar2;
  CollisionVertex *pCVar3;
  int iVar4;
  
  io::read(param_1,param_2,0x10);
  pCVar3 = param_2 + 0xc;
  iVar4 = 3;
  while( true ) {
    bVar1 = iVar4 == 0;
    iVar4 = iVar4 + -1;
    pCVar3 = pCVar3 + -4;
    if (bVar1) break;
    uVar2 = *(uint *)pCVar3;
    *(uint *)pCVar3 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
  }
  *(ushort *)(param_2 + 0xc) = CONCAT11(param_2[0xd],param_2[0xc]);
  return;
}


