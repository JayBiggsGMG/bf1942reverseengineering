/*
 * Program: Battlefield 1942
 * Function: dice::ref2::write
 * Entry: 002f6988
 * Naming: semantic
 */


/* dice::ref2::write(dice::ref2::io::IStream*, dice::ref2::geom::CollisionFace const&) */

void dice::ref2::write(IStream *param_1,CollisionFace *param_2)

{
  bool bVar1;
  ushort *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 local_10 [6];
  undefined2 uStack_a;
  
  uVar4 = *(undefined8 *)param_2;
  iVar3 = 3;
  puVar2 = &uStack_a;
  while( true ) {
    bVar1 = iVar3 == 0;
    iVar3 = iVar3 + -1;
    puVar2 = puVar2 + -1;
    if (bVar1) break;
    *puVar2 = *puVar2 >> 8 | *puVar2 << 8;
  }
  uStack_a._1_1_ = (undefined1)uVar4;
  uStack_a._0_1_ = (undefined1)((ulonglong)uVar4 >> 8);
  _local_10 = CONCAT62(SUB86((ulonglong)uVar4 >> 0x10,0),
                       CONCAT11((undefined1)uStack_a,uStack_a._0_1_));
  io::write(param_1,local_10,8);
  return;
}


