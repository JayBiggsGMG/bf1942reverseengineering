/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConLineOfFire::evaluate
 * Entry: 006eaa50
 * Naming: semantic
 */


/* dice::bf::ai::BAPConLineOfFire::evaluate(dice::bf::ai::Bot*) */

ulonglong __thiscall dice::bf::ai::BAPConLineOfFire::evaluate(BAPConLineOfFire *this,Bot *param_1)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  AIPlayer *this_00;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  undefined8 in_r8;
  int *piVar6;
  uint local_50;
  int local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  uVar2 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar2 & 0xffff) == 0) ||
     (puVar1 = (undefined4 *)(*informationManager + (int)(((uVar2 & 0xffff) - 1 & 0xffffffff) << 3))
     , (uVar2 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar1 + 1))) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)*puVar1;
  }
  if (piVar6 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    local_48 = 0.0;
    local_44 = 0.0;
    local_40 = 0.0;
    if (this[0x14] == (BAPConLineOfFire)0x0) {
      (**(code **)(*(int *)piVar6[8] + 0xa4))
                (&local_3c,(int *)piVar6[8],*(undefined4 *)(this + 0x18));
      pfVar4 = (float *)(**(code **)(*piVar6 + 0x28))(piVar6);
      local_40 = pfVar4[0xe] + pfVar4[10] * local_34 + pfVar4[2] * local_3c + pfVar4[6] * local_38;
      local_48 = pfVar4[0xc] + pfVar4[8] * local_34 + *pfVar4 * local_3c + pfVar4[4] * local_38;
      local_44 = pfVar4[0xd] + pfVar4[9] * local_34 + pfVar4[1] * local_3c + pfVar4[5] * local_38;
    }
    else {
      this_00 = (AIPlayer *)(**(code **)(*(int *)param_1 + 0xb4))(param_1);
      iVar3 = AIPlayer::getCameraTransformation(this_00);
      local_48 = *(float *)(iVar3 + 0x30);
      local_44 = *(float *)(iVar3 + 0x34);
      local_40 = *(float *)(iVar3 + 0x38);
    }
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_4c = piVar6[8];
    local_50 = (uint)local_50._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (&local_30,&local_4c,local_50);
    piVar6 = IAIEnvironment::instance;
    local_24 = local_48;
    local_20 = local_44;
    local_1c = local_40;
    uVar2 = (**(code **)(*(int *)param_1 + 0xc))();
    uVar5 = (**(code **)(*piVar6 + 0x54))
                      (0x3fe8000000000000,piVar6,&local_24,(longlong)(int)this + 8,&local_30,
                       ((-uVar2 | uVar2) << 0x20) >> 0x3f,in_r8,1);
    uVar2 = (ulonglong)(LZCOUNT(uVar5 & 0xff) << 0x20) >> 0x25;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_30);
  }
  return uVar2;
}


