// Original: calculateBoundingBox
// Cleaned: calculateBoundingBox
// Address: 0x083CC950


/* dice::ref2::geom::PortalMesh::calculateBoundingBox() */

void __thiscall dice::ref2::geom::PortalMesh::calculateBoundingBox(PortalMesh *this)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  float local_50;
  int local_4c;
  uint local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  if (*(int *)(this + 0x7c) == *(int *)(this + 0x80)) {
    *(undefined4 *)(this + 0x58) = 0;
    *(undefined4 *)(this + 0x5c) = 0;
    *(undefined4 *)(this + 0x60) = 0;
    *(undefined4 *)(this + 100) = 0;
    *(undefined4 *)(this + 0x68) = 0;
    local_24 = 0.0;
  }
  else {
    local_3c = 3.4028235e+38;
    local_38 = 3.4028235e+38;
    local_34 = 3.4028235e+38;
    local_2c = -3.4028235e+38;
    local_28 = -3.4028235e+38;
    local_24 = -3.4028235e+38;
    local_40 = 0;
    local_4c = 0;
    for (; local_40 < (uint)((*(int *)(this + 0x80) - *(int *)(this + 0x7c) >> 2) * -0x55555555);
        local_40 = local_40 + 1) {
      iVar4 = 0;
      for (uVar3 = 0; iVar2 = *(int *)(local_4c + *(int *)(this + 0x7c)),
          uVar3 < (uint)((((int *)(local_4c + *(int *)(this + 0x7c)))[1] - iVar2 >> 2) * -0x55555555
                        ); uVar3 = uVar3 + 1) {
        pfVar1 = (float *)(iVar4 + iVar2);
        if (*pfVar1 <= local_3c) {
          local_3c = *pfVar1;
        }
        local_50 = pfVar1[1];
        if (local_38 < local_50) {
          local_50 = local_38;
        }
        local_38 = local_50;
        local_50 = pfVar1[2];
        if (local_34 < local_50) {
          local_50 = local_34;
        }
        local_34 = local_50;
        local_50 = *pfVar1;
        if (local_50 <= local_2c) {
          local_50 = local_2c;
        }
        local_2c = local_50;
        local_50 = pfVar1[1];
        if (local_50 <= local_28) {
          local_50 = local_28;
        }
        local_28 = local_50;
        local_50 = pfVar1[2];
        if (local_50 <= local_24) {
          local_50 = local_24;
        }
        local_24 = local_50;
        iVar4 = iVar4 + 0xc;
      }
      local_4c = local_4c + 0xc;
    }
    *(float *)(this + 0x58) = local_3c;
    *(float *)(this + 0x5c) = local_38;
    *(float *)(this + 0x60) = local_34;
    *(float *)(this + 100) = local_2c;
    *(float *)(this + 0x68) = local_28;
  }
  *(float *)(this + 0x6c) = local_24;
  this[0x78] = (PortalMesh)0x1;
  return;
}

