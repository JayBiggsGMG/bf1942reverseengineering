// Original: getSamplePoints
// Cleaned: getSamplePoints
// Address: 0x081A3A90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::ObjectManager::getSamplePoints(dice::ref2::Vec3&, dice::ref2::Vec3&, float,
   std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> >&) */

void __thiscall
dice::ref2::world::ObjectManager::getSamplePoints
          (ObjectManager *this,Vec3 *param_1,Vec3 *param_2,float param_3,vector *param_4)

{
  undefined4 extraout_ECX;
  undefined4 uVar1;
  float *pfVar2;
  float *extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int iVar3;
  float *pfVar4;
  float local_10c;
  float local_108;
  float local_104;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_94;
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  
  local_8c = *(float *)param_1 * param_3;
  local_88 = *(float *)(param_1 + 4) * param_3;
  local_84 = *(float *)(param_1 + 8) * param_3;
  local_7c = local_8c * _DAT_08678f08;
  local_78 = local_88 * _DAT_08678f08;
  local_74 = local_84 * _DAT_08678f08;
  local_6c = local_7c;
  local_68 = local_78;
  local_64 = local_74;
  setRotateYDeg<float>((BaseMatrix4 *)&local_5c,-22.5);
  local_8c = local_3c * local_64 + local_5c * local_6c + local_4c * local_68;
  local_88 = local_58 * local_6c + local_48 * local_68 + local_38 * local_64;
  local_84 = local_64 * local_34 + local_54 * local_6c + local_68 * local_44;
  local_9c = local_8c + *(float *)param_2;
  local_98 = local_88 + *(float *)(param_2 + 4);
  local_94 = local_84 + *(float *)(param_2 + 8);
  local_7c = local_9c;
  local_78 = local_98;
  local_74 = local_94;
  setRotateYDeg<float>((BaseMatrix4 *)&local_5c,-13.5);
  local_9c = local_3c * local_64 + local_5c * local_6c + local_4c * local_68;
  local_98 = local_58 * local_6c + local_48 * local_68 + local_38 * local_64;
  local_94 = local_64 * local_34 + local_54 * local_6c + local_68 * local_44;
  local_bc = local_9c + *(float *)param_2;
  local_b8 = local_98 + *(float *)(param_2 + 4);
  local_b4 = local_94 + *(float *)(param_2 + 8);
  local_ac = local_bc;
  local_a8 = local_b8;
  local_a4 = local_b4;
  setRotateYDeg<float>((BaseMatrix4 *)&local_5c,-4.5);
  local_bc = local_3c * local_64 + local_5c * local_6c + local_4c * local_68;
  local_b8 = local_58 * local_6c + local_48 * local_68 + local_38 * local_64;
  local_b4 = local_64 * local_34 + local_54 * local_6c + local_68 * local_44;
  local_dc = local_bc + *(float *)param_2;
  local_d8 = local_b8 + *(float *)(param_2 + 4);
  local_d4 = local_b4 + *(float *)(param_2 + 8);
  local_cc = local_dc;
  local_c8 = local_d8;
  local_c4 = local_d4;
  setRotateYDeg<float>((BaseMatrix4 *)&local_5c,4.5);
  local_dc = local_3c * local_64 + local_5c * local_6c + local_4c * local_68;
  local_d8 = local_58 * local_6c + local_48 * local_68 + local_38 * local_64;
  local_d4 = local_64 * local_34 + local_54 * local_6c + local_68 * local_44;
  local_fc = local_dc + *(float *)param_2;
  local_f8 = local_d8 + *(float *)(param_2 + 4);
  local_f4 = local_d4 + *(float *)(param_2 + 8);
  local_ec = local_fc;
  local_e8 = local_f8;
  local_e4 = local_f4;
  setRotateYDeg<float>((BaseMatrix4 *)&local_5c,13.5);
  local_fc = local_3c * local_64 + local_5c * local_6c + local_4c * local_68;
  local_f8 = local_58 * local_6c + local_48 * local_68 + local_38 * local_64;
  local_f4 = local_64 * local_34 + local_54 * local_6c + local_68 * local_44;
  local_10c = local_fc + *(float *)param_2;
  local_108 = local_f8 + *(float *)(param_2 + 4);
  local_104 = local_f4 + *(float *)(param_2 + 8);
  pfVar2 = *(float **)(param_4 + 4);
  if (pfVar2 == *(float **)(param_4 + 8)) {
    std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::_M_insert_aux
              ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)param_4,pfVar2,&local_7c
               ,(BaseMatrix4 *)&local_5c);
    uVar1 = extraout_ECX_02;
  }
  else {
    iVar3 = 0;
    if (pfVar2 != (float *)0x0) {
      *pfVar2 = local_7c;
      pfVar2[1] = local_78;
      pfVar2[2] = local_74;
      iVar3 = *(int *)(param_4 + 4);
    }
    *(int *)(param_4 + 4) = iVar3 + 0xc;
    uVar1 = extraout_ECX;
  }
  pfVar2 = *(float **)(param_4 + 4);
  pfVar4 = *(float **)(param_4 + 8);
  if (pfVar2 == pfVar4) {
    std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::_M_insert_aux
              ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)param_4,pfVar2,&local_ac
               ,pfVar4);
    pfVar4 = *(float **)(param_4 + 8);
    uVar1 = extraout_ECX_01;
  }
  else {
    iVar3 = 0;
    if (pfVar2 != (float *)0x0) {
      *pfVar2 = local_ac;
      pfVar2[1] = local_a8;
      pfVar2[2] = local_a4;
      iVar3 = *(int *)(param_4 + 4);
      pfVar4 = *(float **)(param_4 + 8);
    }
    *(int *)(param_4 + 4) = iVar3 + 0xc;
  }
  pfVar2 = *(float **)(param_4 + 4);
  if (pfVar2 == pfVar4) {
    std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::_M_insert_aux
              ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)param_4,pfVar2,&local_cc
               ,uVar1);
    pfVar4 = *(float **)(param_4 + 8);
  }
  else {
    iVar3 = 0;
    if (pfVar2 != (float *)0x0) {
      *pfVar2 = local_cc;
      pfVar2[1] = local_c8;
      pfVar2[2] = local_c4;
      iVar3 = *(int *)(param_4 + 4);
      pfVar4 = *(float **)(param_4 + 8);
    }
    *(int *)(param_4 + 4) = iVar3 + 0xc;
  }
  pfVar2 = *(float **)(param_4 + 4);
  if (pfVar2 == pfVar4) {
    std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::_M_insert_aux
              ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)param_4,pfVar2,&local_ec
               ,(BaseMatrix4 *)&local_5c);
    pfVar2 = extraout_ECX_00;
  }
  else {
    iVar3 = 0;
    if (pfVar2 != (float *)0x0) {
      *pfVar2 = local_ec;
      pfVar2[1] = local_e8;
      pfVar2[2] = local_e4;
      iVar3 = *(int *)(param_4 + 4);
    }
    *(int *)(param_4 + 4) = iVar3 + 0xc;
  }
  pfVar4 = *(float **)(param_4 + 4);
  if (pfVar4 == *(float **)(param_4 + 8)) {
    std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::_M_insert_aux
              ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)param_4,pfVar4,
               &local_10c,pfVar2);
  }
  else {
    if (pfVar4 != (float *)0x0) {
      *pfVar4 = local_10c;
      pfVar4[1] = local_108;
      pfVar4[2] = local_104;
    }
    *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 0xc;
  }
  return;
}

