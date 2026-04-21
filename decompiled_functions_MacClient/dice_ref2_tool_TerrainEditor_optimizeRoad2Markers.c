/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::TerrainEditor::optimizeRoad2Markers
 * Entry: 001bdf94
 * Naming: semantic
 */


/* dice::ref2::tool::TerrainEditor::optimizeRoad2Markers() */

void dice::ref2::tool::TerrainEditor::optimizeRoad2Markers(void)

{
  int *piVar1;
  float *pfVar2;
  undefined4 *puVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  uint local_50;
  
  FUN_007a44cc();
  dVar4 = 0.0;
  dVar7 = 2.0;
  dVar5 = dVar4;
  dVar6 = dVar4;
  puVar3 = mRoad2Markers;
LAB_001be0ac:
  do {
    if ((puVar3 == mRoad2Markers + DAT_009a532c) ||
       (piVar1 = (int *)(**(code **)(*(int *)*puVar3 + 8))((int *)*puVar3,&DAT_0000c378),
       piVar1 == (int *)0x0)) {
      FUN_007a4518();
      return;
    }
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x30))();
    if (piVar1 != (int *)0x0) {
      if ((double)((float)(dVar6 - (double)pfVar2[2]) * (float)(dVar6 - (double)pfVar2[2]) +
                  (float)(dVar4 - (double)*pfVar2) * (float)(dVar4 - (double)*pfVar2) +
                  (float)(dVar5 - (double)pfVar2[1]) * (float)(dVar5 - (double)pfVar2[1])) <= dVar7)
      {
        (**(code **)(*piVar1 + 0x10))(piVar1);
        local_50 = local_50 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
                  (&mRoad2Markers,puVar3,local_50);
        goto LAB_001be0ac;
      }
    }
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x30))(piVar1);
    dVar4 = (double)*pfVar2;
    puVar3 = puVar3 + 1;
    dVar5 = (double)pfVar2[1];
    dVar6 = (double)pfVar2[2];
  } while( true );
}


