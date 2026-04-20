/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectPriorityCalculator::update
 * Entry: 001a7dd0
 * Naming: semantic
 */


/* dice::ref2::world::ObjectPriorityCalculator::update() */

void dice::ref2::world::ObjectPriorityCalculator::update(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 *puVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined4 *local_80;
  int local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  
  FUN_007a44cc();
  local_80 = (undefined4 *)0x0;
  local_7c = 0;
  local_78 = 0;
  dVar6 = (double)(**(code **)(*rend::renderView + 0x34))();
  dVar6 = (double)(float)(dVar6 * 2.0);
  iVar2 = (**(code **)(*rend::renderView + 0x5c))();
  local_74 = *(float *)(iVar2 + 0x30);
  local_70 = *(float *)(iVar2 + 0x34);
  local_6c = *(float *)(iVar2 + 0x38);
  local_5c = local_74;
  local_58 = local_70;
  local_54 = local_6c;
  (**(code **)(*objectManager + 0x30))(dVar6,objectManager,&local_5c,local_70,&local_80,0);
  dVar8 = (double)local_6c;
  dVar9 = (double)local_70;
  dVar10 = (double)local_74;
  puVar5 = local_80;
  while( true ) {
    if (puVar5 == local_80 + local_7c) break;
    piVar1 = (int *)*puVar5;
    piVar3 = (int *)(**(code **)(*piVar1 + 0x20))(piVar1,0x492fe0fe,0x499309fe);
    if (piVar3 != (int *)0x0) {
      pfVar4 = (float *)(**(code **)(*piVar1 + 0x30))(piVar1);
      local_64 = pfVar4[1];
      local_68 = *pfVar4;
      local_4c = (float)((double)local_64 - dVar9);
      local_60 = pfVar4[2];
      local_50 = (float)((double)local_68 - dVar10);
      local_48 = (float)((double)local_60 - dVar8);
      dVar7 = (double)_sqrt((double)(local_48 * local_48 + local_50 * local_50 + local_4c * local_4c
                                    ));
      if ((double)(float)dVar7 < dVar6) {
        (**(code **)(*piVar3 + 0xc))((double)(float)(dVar6 / (double)(float)dVar7),piVar3);
      }
    }
    puVar5 = puVar5 + 1;
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_80);
  FUN_007a4518();
  return;
}


