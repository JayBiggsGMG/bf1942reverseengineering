// Original: checkSphereAndEdgeCollision
// Cleaned: checkSphereAndEdgeCollision
// Address: 0x0837BF00


/* WARNING: Type propagation algorithm not settling */
/* dice::ref2::geom::checkSphereAndEdgeCollision(dice::ref2::Vec3 const&, float, dice::ref2::Vec3
   const&, dice::ref2::Vec3 const&, std::vector<float, std::allocator<float> >&) */

void dice::ref2::geom::checkSphereAndEdgeCollision
               (Vec3 *param_1,float param_2,Vec3 *param_3,Vec3 *param_4,vector *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float *pfVar9;
  float local_74 [6];
  float *local_5c;
  float *local_58;
  int local_54;
  float *local_4c;
  undefined4 local_48;
  int local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  
  local_1c = *(float *)param_4 - *(float *)param_3;
  local_18 = *(float *)(param_4 + 4) - *(float *)(param_3 + 4);
  local_14 = *(float *)(param_4 + 8) - *(float *)(param_3 + 8);
  local_2c = *(float *)param_3 - *(float *)param_1;
  local_28 = *(float *)(param_3 + 4) - *(float *)(param_1 + 4);
  local_24 = *(float *)(param_3 + 8) - *(float *)(param_1 + 8);
  local_34 = local_14 - *(float *)(param_1 + 8);
  local_3c = local_1c - *(float *)param_1;
  local_38 = local_18 - *(float *)(param_1 + 4);
  fVar7 = local_28 * local_28;
  fVar6 = local_2c * local_2c;
  fVar1 = local_24 * local_24;
  fVar3 = local_38 * local_38;
  fVar5 = local_3c * local_3c;
  fVar2 = local_2c * local_3c + local_28 * local_38 + local_24 * local_34;
  fVar4 = local_34 * local_34;
  local_4c = (float *)0x0;
  local_48 = 0;
  local_44 = 0;
  local_74[1] = 0.0;
  std::vector<float,std::allocator<float>>::_M_fill_insert
            ((vector<float,std::allocator<float>> *)&local_4c,0,3,local_74 + 1);
  *local_4c = (fVar6 + fVar7 + fVar1) - param_2 * param_2;
  local_4c[1] = fVar2 + fVar2;
  local_4c[2] = fVar5 + fVar3 + fVar4;
  local_5c = (float *)0x0;
  local_58 = (float *)0x0;
  local_54 = 0;
  Polynom::findRoots((Polynom *)&local_4c,(vector *)&local_5c);
  pfVar8 = local_5c;
  pfVar9 = local_58;
  if (local_5c != local_58) {
    do {
      local_74[0] = *pfVar8;
      if ((local_74[0] <= 0.0) && (1.0 >= local_74[0])) {
        pfVar9 = *(float **)(param_5 + 4);
        if (pfVar9 == *(float **)(param_5 + 8)) {
          std::vector<float,std::allocator<float>>::_M_insert_aux
                    ((vector<float,std::allocator<float>> *)param_5,pfVar9,local_74,
                     (ushort)(1.0 < local_74[0]) << 8 | (ushort)NAN(local_74[0]) << 10 |
                     (ushort)(local_74[0] == 1.0) << 0xe);
          pfVar9 = local_58;
        }
        else {
          if (pfVar9 != (float *)0x0) {
            *pfVar9 = local_74[0];
          }
          *(int *)(param_5 + 4) = *(int *)(param_5 + 4) + 4;
          pfVar9 = local_58;
        }
      }
      pfVar8 = pfVar8 + 1;
    } while (pfVar8 != pfVar9);
  }
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (local_5c,local_54 - (int)local_5c >> 2);
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (local_4c,local_44 - (int)local_4c >> 2);
  return;
}

