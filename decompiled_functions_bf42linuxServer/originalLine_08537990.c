// Original: originalLine
// Cleaned: originalLine
// Address: 0x08537990


/* dice::bf::ai::Bresenham<(anonymous namespace)::MapTracing>::originalLine(int, int, int, int)
   const */

void __thiscall
dice::bf::ai::Bresenham<(anonymous_namespace)::MapTracing>::originalLine
          (Bresenham<(anonymous_namespace)::MapTracing> *this,int param_1,int param_2,int param_3,
          int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_1fc;
  uint local_1f8;
  int local_1f4;
  int local_1f0;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  
  local_1f0 = param_1;
  local_1f4 = param_3;
  iVar5 = param_4;
  if (param_3 < param_1) {
    local_1f0 = param_3;
    local_1f4 = param_1;
    iVar5 = param_2;
    param_2 = param_4;
  }
  iVar2 = iVar5 - param_2;
  if ((local_1f4 == local_1f0) && (iVar2 == 0)) {
    local_16c = (float)local_1f0;
    piVar6 = *(int **)this;
    local_168 = (float)param_2;
    local_164 = local_16c;
    local_160 = local_168;
    cVar1 = (**(code **)(*(int *)piVar6[4] + 0x78))(piVar6[4],piVar6[3],&local_164);
    *(char *)(piVar6 + 2) = cVar1;
    if (cVar1 == '\0') {
      return;
    }
    piVar6[1] = param_2;
    *piVar6 = local_1f0;
    return;
  }
  local_1f8 = 1;
  iVar7 = iVar2;
  if (iVar2 < 0) {
    iVar7 = -iVar2;
  }
  if (local_1f4 - local_1f0 < iVar7) {
    iVar3 = local_1f4;
    iVar7 = local_1f0;
    if (iVar2 < 0) {
      local_1f8 = 3;
      local_1f4 = -iVar5;
      local_1f0 = -param_2;
    }
    else {
      local_1f8 = 4;
      local_1f4 = iVar5;
      local_1f0 = param_2;
    }
  }
  else {
    iVar3 = iVar5;
    iVar7 = param_2;
    if (iVar2 < 0) {
      local_1f8 = 2;
      iVar3 = -iVar5;
      iVar7 = -param_2;
    }
  }
  iVar2 = local_1f4 - local_1f0;
  iVar3 = iVar3 - iVar7;
  iVar5 = iVar3 * 2;
  local_1fc = iVar5 - iVar2;
  if (local_1f8 == 2) {
    iVar4 = -iVar7;
    piVar6 = *(int **)this;
    local_18c = (float)local_1f0;
    local_188 = (float)iVar4;
    local_184 = local_18c;
    local_180 = local_188;
    cVar1 = (**(code **)(*(int *)piVar6[4] + 0x78))(piVar6[4],piVar6[3],&local_184);
    *(char *)(piVar6 + 2) = cVar1;
    if (cVar1 != '\0') {
      *piVar6 = local_1f0;
LAB_08537ddb:
      piVar6[1] = iVar4;
    }
  }
  else if (local_1f8 < 3) {
    if (local_1f8 != 1) goto joined_r0x08537a94;
    piVar6 = *(int **)this;
    local_17c = (float)local_1f0;
    local_178 = (float)iVar7;
    local_174 = local_17c;
    local_170 = local_178;
    cVar1 = (**(code **)(*(int *)piVar6[4] + 0x78))(piVar6[4],piVar6[3],&local_174);
    *(char *)(piVar6 + 2) = cVar1;
    if (cVar1 != '\0') {
      *piVar6 = local_1f0;
      piVar6[1] = iVar7;
    }
  }
  else if (local_1f8 == 3) {
    iVar4 = -local_1f0;
    piVar6 = *(int **)this;
    local_19c = (float)iVar7;
    local_198 = (float)iVar4;
    local_194 = local_19c;
    local_190 = local_198;
    cVar1 = (**(code **)(*(int *)piVar6[4] + 0x78))(piVar6[4],piVar6[3],&local_194);
    *(char *)(piVar6 + 2) = cVar1;
    if (cVar1 != '\0') {
      *piVar6 = iVar7;
      goto LAB_08537ddb;
    }
  }
  else {
    if (local_1f8 != 4) goto joined_r0x08537a94;
    piVar6 = *(int **)this;
    local_1ac = (float)iVar7;
    local_1a8 = (float)local_1f0;
    local_1a4 = local_1ac;
    local_1a0 = local_1a8;
    cVar1 = (**(code **)(*(int *)piVar6[4] + 0x78))(piVar6[4],piVar6[3],&local_1a4);
    *(char *)(piVar6 + 2) = cVar1;
    if (cVar1 != '\0') {
      *piVar6 = iVar7;
      piVar6[1] = local_1f0;
    }
  }
  if ((char)piVar6[2] == '\0') {
    return;
  }
joined_r0x08537a94:
  do {
    if (local_1f4 <= local_1f0) {
      return;
    }
    iVar4 = iVar5;
    if (0 < local_1fc) {
      iVar7 = iVar7 + 1;
      iVar4 = (iVar3 - iVar2) * 2;
    }
    local_1fc = local_1fc + iVar4;
    local_1f0 = local_1f0 + 1;
    if (local_1f8 == 2) {
      piVar6 = *(int **)this;
      local_1cc = (float)local_1f0;
      local_1c8 = (float)-iVar7;
      local_1c4 = local_1cc;
      local_1c0 = local_1c8;
      cVar1 = (**(code **)(*(int *)piVar6[4] + 0x78))(piVar6[4],piVar6[3],&local_1c4);
      *(char *)(piVar6 + 2) = cVar1;
      if (cVar1 != '\0') {
        *piVar6 = local_1f0;
        piVar6[1] = -iVar7;
      }
    }
    else if (local_1f8 < 3) {
      if (local_1f8 != 1) goto joined_r0x08537a94;
      piVar6 = *(int **)this;
      local_1bc = (float)local_1f0;
      local_1b8 = (float)iVar7;
      local_1b4 = local_1bc;
      local_1b0 = local_1b8;
      cVar1 = (**(code **)(*(int *)piVar6[4] + 0x78))(piVar6[4],piVar6[3],&local_1b4);
      *(char *)(piVar6 + 2) = cVar1;
      if (cVar1 != '\0') {
        *piVar6 = local_1f0;
        piVar6[1] = iVar7;
      }
    }
    else if (local_1f8 == 3) {
      piVar6 = *(int **)this;
      local_1dc = (float)iVar7;
      local_1d8 = (float)-local_1f0;
      local_1d4 = local_1dc;
      local_1d0 = local_1d8;
      cVar1 = (**(code **)(*(int *)piVar6[4] + 0x78))(piVar6[4],piVar6[3],&local_1d4);
      *(char *)(piVar6 + 2) = cVar1;
      if (cVar1 != '\0') {
        *piVar6 = iVar7;
        piVar6[1] = -local_1f0;
      }
    }
    else {
      if (local_1f8 != 4) goto joined_r0x08537a94;
      piVar6 = *(int **)this;
      local_1e4 = (float)iVar7;
      local_1e0 = (float)local_1f0;
      cVar1 = (**(code **)(*(int *)piVar6[4] + 0x78))(piVar6[4],piVar6[3],&local_1e4);
      *(char *)(piVar6 + 2) = cVar1;
      if (cVar1 != '\0') {
        *piVar6 = iVar7;
        piVar6[1] = local_1f0;
      }
    }
    if ((char)piVar6[2] == '\0') {
      return;
    }
  } while( true );
}

