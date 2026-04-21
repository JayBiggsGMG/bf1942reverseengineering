/*
 * Program: Battlefield 1942
 * Function: dice::ref2::write
 * Entry: 002f67ec
 * Naming: semantic
 */


/* dice::ref2::write(dice::ref2::io::IStream*, dice::ref2::Vec3 const&) */

void dice::ref2::write(IStream *param_1,Vec3 *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8 [2];
  
  local_10 = *(undefined4 *)param_2;
  local_c = *(undefined4 *)(param_2 + 4);
  iVar3 = 3;
  puVar4 = local_8 + 1;
  local_8[0] = *(uint *)(param_2 + 8);
  while( true ) {
    bVar1 = iVar3 == 0;
    iVar3 = iVar3 + -1;
    puVar4 = puVar4 + -1;
    if (bVar1) break;
    uVar2 = *puVar4;
    *puVar4 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
  }
  io::write(param_1,&local_10,0xc);
  return;
}


