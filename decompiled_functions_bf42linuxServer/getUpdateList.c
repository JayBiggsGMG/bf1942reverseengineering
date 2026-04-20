// Original: getUpdateList
// Cleaned: getUpdateList
// Address: 0x08182320


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::FrequencyManager::getUpdateList(float, std::vector<std::vector<float,
   std::allocator<float> >, std::allocator<std::vector<float, std::allocator<float> > > >&) */

void __thiscall
dice::ref2::world::FrequencyManager::getUpdateList
          (FrequencyManager *this,float param_1,vector *param_2)

{
  vector<float,std::allocator<float>> *pvVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  vector<float,std::allocator<float>> *pvVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int local_90;
  int local_70;
  float *local_6c;
  undefined4 local_5c;
  vector<float,std::allocator<float>> *local_58;
  vector<float,std::allocator<float>> *local_54;
  undefined4 local_50;
  float *local_4c;
  undefined4 local_48;
  int local_44;
  float *local_3c;
  undefined4 local_38;
  int local_34;
  int *local_2c;
  undefined4 local_28;
  int local_24;
  
  iVar12 = 1;
  fVar7 = _DAT_0866ebd4 / param_1;
  local_2c = (int *)0x0;
  local_28 = 0;
  local_24 = 0;
  local_50 = 0;
  std::vector<int,std::allocator<int>>::_M_fill_insert
            ((vector<int,std::allocator<int>> *)&local_2c,0,10,&local_50);
  fVar8 = _DAT_08674bc8;
  fVar2 = *(float *)this;
  *local_2c = 1;
  piVar11 = local_2c;
  do {
    piVar11 = piVar11 + 1;
    fVar2 = fVar2 + fVar2;
    *piVar11 = 1 << ((char)iVar12 - 1U & 0x1f);
    while ((float)*piVar11 * fVar7 < fVar2 / fVar8) {
      *piVar11 = *piVar11 * 2;
    }
    iVar12 = iVar12 + 1;
  } while (iVar12 < 10);
  uVar3 = local_2c[9];
  local_3c = (float *)0x0;
  local_38 = 0;
  local_34 = 0;
  pvVar10 = *(vector<float,std::allocator<float>> **)(param_2 + 4);
  iVar12 = (int)pvVar10 - *(int *)param_2 >> 2;
  if (uVar3 < (uint)(iVar12 * -0x55555555)) {
    pvVar1 = (vector<float,std::allocator<float>> *)(*(int *)param_2 + uVar3 * 0xc);
    local_54 = pvVar1;
    for (local_58 = pvVar1; local_58 != pvVar10; local_58 = local_58 + 0xc) {
      std::vector<float,std::allocator<float>>::~vector(local_58);
    }
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + ((int)pvVar10 - (int)pvVar1 >> 2) * -4;
  }
  else {
    std::
    vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>
    ::_M_fill_insert((vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>
                      *)param_2,pvVar10,uVar3 + iVar12 * 0x55555555,&local_3c);
  }
  iVar12 = 9;
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (local_3c,local_34 - (int)local_3c >> 2);
  local_4c = (float *)0x0;
  local_48 = 0;
  local_44 = 0;
  local_5c = 0;
  std::vector<float,std::allocator<float>>::_M_fill_insert
            ((vector<float,std::allocator<float>> *)&local_4c,0,10,&local_5c);
  local_6c = local_4c;
  pfVar9 = local_4c;
  do {
    *pfVar9 = 0.0;
    pfVar9 = pfVar9 + 1;
    iVar12 = iVar12 + -1;
  } while (-1 < iVar12);
  local_90 = local_2c[9] + -1;
  if (-1 < local_90) {
    local_70 = local_90 * 0xc;
    do {
      iVar12 = local_2c[9];
      iVar13 = 9;
      do {
        iVar4 = local_2c[9];
        pfVar9 = local_6c + iVar13;
        iVar5 = local_2c[iVar13];
        fVar2 = param_1 / (float)iVar12 + *pfVar9;
        *pfVar9 = fVar2;
        if (local_90 % (iVar4 / iVar5) == 0) {
          pvVar10 = (vector<float,std::allocator<float>> *)(local_70 + *(int *)param_2);
          pfVar6 = *(float **)(pvVar10 + 4);
          if (pfVar6 == *(float **)(pvVar10 + 8)) {
            std::vector<float,std::allocator<float>>::_M_insert_aux
                      (pvVar10,pfVar6,pfVar9,*(int *)param_2);
          }
          else {
            if (pfVar6 != (float *)0x0) {
              *pfVar6 = fVar2;
            }
            *(int *)(pvVar10 + 4) = *(int *)(pvVar10 + 4) + 4;
          }
          local_6c = local_4c;
          local_4c[iVar13] = 0.0;
        }
        iVar13 = iVar13 + -1;
      } while (-1 < iVar13);
      local_70 = local_70 + -0xc;
      local_90 = local_90 + -1;
    } while (-1 < local_90);
  }
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (local_4c,local_44 - (int)local_4c >> 2);
  std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
            (local_2c,local_24 - (int)local_2c >> 2);
  return;
}

