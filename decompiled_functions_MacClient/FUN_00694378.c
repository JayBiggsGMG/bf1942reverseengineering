/*
 * Program: Battlefield 1942
 * Function: FUN_00694378
 * Entry: 00694378
 * Naming: address-based
 */


void FUN_00694378(undefined1 *param_1,undefined4 *param_2,int *param_3,int param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,char param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float *pfVar5;
  char cVar6;
  int iVar7;
  undefined4 *puVar8;
  double dVar9;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  uint local_a0;
  uint local_9c;
  int local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  
  if ((param_3[1] & 0x400000U) == 0) {
    *param_1 = 0;
  }
  else {
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    local_98 = param_3[8];
    local_a0 = (uint)local_a0._1_3_;
    uStack00000028 = param_5;
    uStack0000002c = param_6;
    uStack00000030 = param_7;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (&local_90,&local_98,local_a0);
    local_94 = *(undefined4 *)(param_4 + 0x20);
    local_9c = (uint)local_9c._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (&local_90,&local_94,local_9c);
    pfVar5 = (float *)(**(code **)(*param_3 + 0x28))(param_3);
    uVar4 = uStack00000030;
    uVar3 = uStack0000002c;
    uVar2 = uStack00000028;
    dVar9 = 0.0;
    puVar8 = &DAT_009439e0;
    iVar7 = 0;
    do {
      uVar1 = *puVar8;
      local_84 = (float)dVar9;
      local_80 = (float)dVar9;
      local_7c = (float)dVar9;
      (**(code **)(*(int *)param_3[8] + 0xa4))(&local_78,(int *)param_3[8],uVar1);
      local_84 = pfVar5[0xc] + pfVar5[8] * local_70 + *pfVar5 * local_78 + pfVar5[4] * local_74;
      local_80 = pfVar5[0xd] + pfVar5[9] * local_70 + pfVar5[1] * local_78 + pfVar5[5] * local_74;
      local_7c = pfVar5[0xe] + pfVar5[10] * local_70 + pfVar5[2] * local_78 + pfVar5[6] * local_74;
      if (param_8 != '\0') {
LAB_00694554:
        *param_1 = 1;
        *param_2 = uVar1;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                  ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_90);
        return;
      }
      local_60 = uVar2;
      local_5c = uVar3;
      local_58 = uVar4;
      local_6c = local_84;
      local_68 = local_80;
      local_64 = local_7c;
      cVar6 = (**(code **)(*dice::bf::ai::IAIEnvironment::instance + 0x54))
                        (0x3fe8000000000000,dice::bf::ai::IAIEnvironment::instance,&local_6c,
                         &local_60,&local_90,0,local_84,1);
      if (cVar6 == '\0') goto LAB_00694554;
      iVar7 = iVar7 + 1;
      puVar8 = puVar8 + 1;
    } while (iVar7 < 3);
    *param_1 = 0;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_90);
  }
  return;
}


