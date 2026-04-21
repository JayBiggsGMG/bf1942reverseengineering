/*
 * Program: Battlefield 1942
 * Function: dice::ref2::read
 * Entry: 002f6798
 * Naming: semantic
 */


/* dice::ref2::read(dice::ref2::io::IStream*, dice::ref2::Vec3&) */

void dice::ref2::read(IStream *param_1,Vec3 *param_2)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  
  io::read(param_1,param_2,0xc);
  puVar3 = (uint *)(param_2 + 0xc);
  iVar4 = 3;
  while( true ) {
    bVar1 = iVar4 == 0;
    iVar4 = iVar4 + -1;
    puVar3 = puVar3 + -1;
    if (bVar1) break;
    uVar2 = *puVar3;
    *puVar3 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
  }
  return;
}


