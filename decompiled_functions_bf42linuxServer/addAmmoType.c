// Original: addAmmoType
// Cleaned: addAmmoType
// Address: 0x0832C3F0


/* dice::ref2::world::SupplyDepotTemplate::addAmmoType(int, int, float, float) */

void __regparm1
dice::ref2::world::SupplyDepotTemplate::addAmmoType
          (int param_1,int param_2,float param_3,float param_4)

{
  float *pfVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  vector<int,std::allocator<int>> *pvVar5;
  vector<int,std::allocator<int>> *extraout_ECX;
  float in_stack_00000010;
  undefined4 in_stack_00000014;
  float local_18;
  float local_14;
  float local_10 [2];
  
  pvVar5 = (vector<int,std::allocator<int>> *)(param_2 + 0x144);
  pfVar1 = *(float **)(param_2 + 0x148);
  if (pfVar1 == *(float **)(param_2 + 0x14c)) {
    std::vector<int,std::allocator<int>>::_M_insert_aux
              (pvVar5,*(undefined4 *)(param_2 + 0x148),&param_3,param_1);
    pvVar5 = extraout_ECX;
  }
  else {
    iVar4 = 0;
    if (pfVar1 != (float *)0x0) {
      *pfVar1 = param_3;
      iVar4 = *(int *)(param_2 + 0x148);
    }
    *(int *)(param_2 + 0x148) = iVar4 + 4;
  }
  fVar3 = (float)(int)param_4;
  pfVar1 = *(float **)(param_2 + 0x154);
  local_10[0] = fVar3;
  if (pfVar1 == *(float **)(param_2 + 0x158)) {
    std::vector<float,std::allocator<float>>::_M_insert_aux
              ((vector<float,std::allocator<float>> *)(param_2 + 0x150),
               *(undefined4 *)(param_2 + 0x154),local_10,pvVar5);
  }
  else {
    iVar4 = 0;
    if (pfVar1 != (float *)0x0) {
      *pfVar1 = fVar3;
      iVar4 = *(int *)(param_2 + 0x154);
    }
    *(int *)(param_2 + 0x154) = iVar4 + 4;
  }
  pfVar1 = *(float **)(param_2 + 0x160);
  local_14 = fVar3;
  if (pfVar1 == *(float **)(param_2 + 0x164)) {
    iVar4 = std::vector<float,std::allocator<float>>::_M_insert_aux
                      ((vector<float,std::allocator<float>> *)(param_2 + 0x15c),
                       *(undefined4 *)(param_2 + 0x160),&local_14,pfVar1);
  }
  else {
    if (pfVar1 == (float *)0x0) {
      iVar4 = 0;
    }
    else {
      *pfVar1 = fVar3;
      iVar4 = *(int *)(param_2 + 0x160);
    }
    iVar4 = iVar4 + 4;
    *(int *)(param_2 + 0x160) = iVar4;
  }
  pfVar1 = *(float **)(param_2 + 0x16c);
  if (pfVar1 == *(float **)(param_2 + 0x170)) {
    std::vector<float,std::allocator<float>>::_M_insert_aux
              ((vector<float,std::allocator<float>> *)(param_2 + 0x168),
               *(undefined4 *)(param_2 + 0x16c),&stack0x00000010,iVar4);
  }
  else {
    iVar4 = 0;
    if (pfVar1 != (float *)0x0) {
      *pfVar1 = in_stack_00000010;
      iVar4 = *(int *)(param_2 + 0x16c);
    }
    *(int *)(param_2 + 0x16c) = iVar4 + 4;
  }
  local_18 = 1.0 / in_stack_00000010;
  pfVar1 = *(float **)(param_2 + 0x178);
  if (pfVar1 == *(float **)(param_2 + 0x17c)) {
    std::vector<float,std::allocator<float>>::_M_insert_aux
              ((vector<float,std::allocator<float>> *)(param_2 + 0x174),
               *(undefined4 *)(param_2 + 0x178),&local_18,pfVar1);
  }
  else {
    if (pfVar1 == (float *)0x0) {
      iVar4 = 0;
    }
    else {
      *pfVar1 = local_18;
      iVar4 = *(int *)(param_2 + 0x178);
    }
    *(int *)(param_2 + 0x178) = iVar4 + 4;
  }
  puVar2 = *(undefined4 **)(param_2 + 0x184);
  if (puVar2 == *(undefined4 **)(param_2 + 0x188)) {
    std::vector<float,std::allocator<float>>::_M_insert_aux
              ((vector<float,std::allocator<float>> *)(param_2 + 0x180),
               *(undefined4 *)(param_2 + 0x184),&stack0x00000014,puVar2);
  }
  else {
    iVar4 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = in_stack_00000014;
      iVar4 = *(int *)(param_2 + 0x184);
    }
    *(int *)(param_2 + 0x184) = iVar4 + 4;
  }
  return;
}

