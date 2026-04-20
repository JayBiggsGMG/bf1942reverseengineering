// Original: addVehicleType
// Cleaned: addVehicleType
// Address: 0x0832C5A0


/* dice::ref2::world::SupplyDepotTemplate::addVehicleType(std::string, int, float, float) */

void __thiscall
dice::ref2::world::SupplyDepotTemplate::addVehicleType
          (SupplyDepotTemplate *this,string *param_2,int param_3,float param_4,undefined4 param_5)

{
  string *this_00;
  float *pfVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  float local_18;
  float local_14;
  float local_10;
  
  this_00 = *(string **)(this + 0x1a4);
  if (this_00 == *(string **)(this + 0x1a8)) {
    std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
              ((vector<std::string,std::allocator<std::string>> *)(this + 0x1a0),
               *(undefined4 *)(this + 0x1a4),param_2,this_00);
  }
  else {
    iVar4 = 0;
    if (this_00 != (string *)0x0) {
      std::string::string(this_00,param_2);
      iVar4 = *(int *)(this + 0x1a4);
    }
    *(int *)(this + 0x1a4) = iVar4 + 4;
  }
  fVar3 = (float)param_3;
  pfVar1 = *(float **)(this + 0x1b0);
  local_10 = fVar3;
  if (pfVar1 == *(float **)(this + 0x1b4)) {
    std::vector<float,std::allocator<float>>::_M_insert_aux
              ((vector<float,std::allocator<float>> *)(this + 0x1ac),*(undefined4 *)(this + 0x1b0),
               &local_10,pfVar1);
  }
  else {
    iVar4 = 0;
    if (pfVar1 != (float *)0x0) {
      *pfVar1 = fVar3;
      iVar4 = *(int *)(this + 0x1b0);
    }
    *(int *)(this + 0x1b0) = iVar4 + 4;
  }
  pfVar1 = *(float **)(this + 0x1bc);
  local_14 = fVar3;
  if (pfVar1 == *(float **)(this + 0x1c0)) {
    std::vector<float,std::allocator<float>>::_M_insert_aux
              ((vector<float,std::allocator<float>> *)(this + 0x1b8),*(undefined4 *)(this + 0x1bc),
               &local_14,pfVar1);
  }
  else {
    if (pfVar1 == (float *)0x0) {
      iVar4 = 0;
    }
    else {
      *pfVar1 = fVar3;
      iVar4 = *(int *)(this + 0x1bc);
    }
    *(int *)(this + 0x1bc) = iVar4 + 4;
  }
  pfVar1 = *(float **)(this + 0x1c8);
  if (pfVar1 == *(float **)(this + 0x1cc)) {
    std::vector<float,std::allocator<float>>::_M_insert_aux
              ((vector<float,std::allocator<float>> *)(this + 0x1c4),*(undefined4 *)(this + 0x1c8),
               &param_4,(vector<std::string,std::allocator<std::string>> *)(this + 0x1a0));
  }
  else {
    iVar4 = 0;
    if (pfVar1 != (float *)0x0) {
      *pfVar1 = param_4;
      iVar4 = *(int *)(this + 0x1c8);
    }
    *(int *)(this + 0x1c8) = iVar4 + 4;
  }
  local_18 = 1.0 / param_4;
  pfVar1 = *(float **)(this + 0x1d4);
  if (pfVar1 == *(float **)(this + 0x1d8)) {
    iVar4 = std::vector<float,std::allocator<float>>::_M_insert_aux
                      ((vector<float,std::allocator<float>> *)(this + 0x1d0),
                       *(undefined4 *)(this + 0x1d4),&local_18,pfVar1);
  }
  else {
    if (pfVar1 == (float *)0x0) {
      iVar4 = 0;
    }
    else {
      *pfVar1 = local_18;
      iVar4 = *(int *)(this + 0x1d4);
    }
    iVar4 = iVar4 + 4;
    *(int *)(this + 0x1d4) = iVar4;
  }
  puVar2 = *(undefined4 **)(this + 0x1e0);
  if (puVar2 == *(undefined4 **)(this + 0x1e4)) {
    std::vector<float,std::allocator<float>>::_M_insert_aux
              ((vector<float,std::allocator<float>> *)(this + 0x1dc),*(undefined4 *)(this + 0x1e0),
               &param_5,iVar4);
  }
  else {
    iVar4 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = param_5;
      iVar4 = *(int *)(this + 0x1e0);
    }
    *(int *)(this + 0x1e0) = iVar4 + 4;
  }
  return;
}

