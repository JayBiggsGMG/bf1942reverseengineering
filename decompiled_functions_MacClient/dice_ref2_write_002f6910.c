/*
 * Program: Battlefield 1942
 * Function: dice::ref2::write
 * Entry: 002f6910
 * Naming: semantic
 */


/* dice::ref2::write(dice::ref2::io::IStream*, dice::ref2::geom::CollisionVertex const&) */

void dice::ref2::write(IStream *param_1,CollisionVertex *param_2)

{
  bool bVar1;
  undefined2 uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  undefined2 local_4;
  
  local_10 = *(undefined4 *)param_2;
  local_c = *(undefined4 *)(param_2 + 4);
  uVar2 = *(undefined2 *)(param_2 + 0xc);
  puVar4 = (uint *)&local_4;
  iVar5 = 3;
  local_8 = *(undefined4 *)(param_2 + 8);
  while( true ) {
    bVar1 = iVar5 == 0;
    iVar5 = iVar5 + -1;
    puVar4 = puVar4 + -1;
    if (bVar1) break;
    uVar3 = *puVar4;
    *puVar4 = uVar3 << 0x18 | (uVar3 & 0xff00) << 8 | uVar3 >> 8 & 0xff00 | uVar3 >> 0x18;
  }
  local_4._1_1_ = (undefined1)uVar2;
  local_4._0_1_ = (undefined1)((ushort)uVar2 >> 8);
  local_4 = CONCAT11((undefined1)local_4,local_4._0_1_);
  io::write(param_1,&local_10,0x10);
  return;
}


