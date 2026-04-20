/*
 * Program: Battlefield 1942
 * Function: dice::ref2::read
 * Entry: 002f68b0
 * Naming: semantic
 */


/* dice::ref2::read(dice::ref2::io::IStream*, dice::ref2::geom::CollisionFace&) */

void dice::ref2::read(IStream *param_1,CollisionFace *param_2)

{
  bool bVar1;
  CollisionFace *pCVar2;
  int iVar3;
  
  io::read(param_1,param_2,8);
  pCVar2 = param_2 + 6;
  iVar3 = 3;
  while( true ) {
    bVar1 = iVar3 == 0;
    iVar3 = iVar3 + -1;
    pCVar2 = pCVar2 + -2;
    if (bVar1) break;
    *(ushort *)pCVar2 = *(ushort *)pCVar2 >> 8 | *(ushort *)pCVar2 << 8;
  }
  *(ushort *)(param_2 + 6) = CONCAT11(param_2[7],param_2[6]);
  return;
}


