// Original: originalLine
// Cleaned: originalLine
// Address: 0x08488760


/* dice::bf::ai::Bresenham<dice::bf::ai::(anonymous namespace)::MapTracing>::originalLine(int, int,
   int, int) const */

void __thiscall
dice::bf::ai::Bresenham<dice::bf::ai::(anonymous_namespace)::MapTracing>::originalLine
          (Bresenham<dice::bf::ai::(anonymous_namespace)::MapTracing> *this,int param_1,int param_2,
          int param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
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
  iVar6 = param_4;
  if (param_3 < param_1) {
    local_1f0 = param_3;
    local_1f4 = param_1;
    iVar6 = param_2;
    param_2 = param_4;
  }
  iVar3 = iVar6 - param_2;
  if ((local_1f4 == local_1f0) && (iVar3 == 0)) {
    local_16c = (float)local_1f0;
    piVar7 = *(int **)this;
    local_168 = (float)param_2;
    local_164 = local_16c;
    local_160 = local_168;
    cVar1 = (**(code **)(*(int *)piVar7[4] + 0x7c))(piVar7[4],piVar7[3],&local_164,piVar7[5]);
    *(char *)(piVar7 + 2) = cVar1;
    if (cVar1 == '\0') {
      return;
    }
    piVar7[1] = param_2;
    *piVar7 = local_1f0;
    return;
  }
  local_1f8 = 1;
  iVar8 = iVar3;
  if (iVar3 < 0) {
    iVar8 = -iVar3;
  }
  if (local_1f4 - local_1f0 < iVar8) {
    iVar4 = local_1f4;
    iVar8 = local_1f0;
    if (iVar3 < 0) {
      local_1f8 = 3;
      local_1f4 = -iVar6;
      local_1f0 = -param_2;
    }
    else {
      local_1f8 = 4;
      local_1f4 = iVar6;
      local_1f0 = param_2;
    }
  }
  else {
    iVar4 = iVar6;
    iVar8 = param_2;
    if (iVar3 < 0) {
      local_1f8 = 2;
      iVar4 = -iVar6;
      iVar8 = -param_2;
    }
  }
  iVar3 = local_1f4 - local_1f0;
  iVar4 = iVar4 - iVar8;
  iVar6 = iVar4 * 2;
  local_1fc = iVar6 - iVar3;
  if (local_1f8 == 2) {
    iVar5 = -iVar8;
    piVar7 = *(int **)this;
    local_18c = (float)local_1f0;
    local_188 = (float)iVar5;
    local_184 = local_18c;
    local_180 = local_188;
    cVar1 = (**(code **)(*(int *)piVar7[4] + 0x7c))(piVar7[4],piVar7[3],&local_184,piVar7[5]);
    *(char *)(piVar7 + 2) = cVar1;
    if (cVar1 != '\0') {
      *piVar7 = local_1f0;
LAB_08488c13:
      piVar7[1] = iVar5;
    }
  }
  else if (local_1f8 < 3) {
    if (local_1f8 != 1) goto joined_r0x08488864;
    piVar7 = *(int **)this;
    local_17c = (float)local_1f0;
    local_178 = (float)iVar8;
    local_174 = local_17c;
    local_170 = local_178;
    cVar1 = (**(code **)(*(int *)piVar7[4] + 0x7c))(piVar7[4],piVar7[3],&local_174,piVar7[5]);
    *(char *)(piVar7 + 2) = cVar1;
    if (cVar1 != '\0') {
      *piVar7 = local_1f0;
      piVar7[1] = iVar8;
    }
  }
  else if (local_1f8 == 3) {
    iVar5 = -local_1f0;
    piVar7 = *(int **)this;
    local_19c = (float)iVar8;
    local_198 = (float)iVar5;
    local_194 = local_19c;
    local_190 = local_198;
    cVar1 = (**(code **)(*(int *)piVar7[4] + 0x7c))(piVar7[4],piVar7[3],&local_194,piVar7[5]);
    *(char *)(piVar7 + 2) = cVar1;
    if (cVar1 != '\0') {
      *piVar7 = iVar8;
      goto LAB_08488c13;
    }
  }
  else {
    if (local_1f8 != 4) goto joined_r0x08488864;
    piVar7 = *(int **)this;
    local_1ac = (float)iVar8;
    local_1a8 = (float)local_1f0;
    local_1a4 = local_1ac;
    local_1a0 = local_1a8;
    cVar1 = (**(code **)(*(int *)piVar7[4] + 0x7c))(piVar7[4],piVar7[3],&local_1a4,piVar7[5]);
    *(char *)(piVar7 + 2) = cVar1;
    if (cVar1 != '\0') {
      *piVar7 = iVar8;
      piVar7[1] = local_1f0;
    }
  }
  if (*(char *)((int)piVar7 + 10) == '\0') {
    bVar2 = *(byte *)(piVar7 + 2);
  }
  else {
    bVar2 = *(byte *)(piVar7 + 2) ^ 1;
  }
  if (bVar2 == 0) {
    return;
  }
joined_r0x08488864:
  do {
    if (local_1f4 <= local_1f0) {
      return;
    }
    iVar5 = iVar6;
    if (0 < local_1fc) {
      iVar8 = iVar8 + 1;
      iVar5 = (iVar4 - iVar3) * 2;
    }
    local_1fc = local_1fc + iVar5;
    local_1f0 = local_1f0 + 1;
    if (local_1f8 == 2) {
      piVar7 = *(int **)this;
      local_1cc = (float)local_1f0;
      local_1c8 = (float)-iVar8;
      local_1c4 = local_1cc;
      local_1c0 = local_1c8;
      cVar1 = (**(code **)(*(int *)piVar7[4] + 0x7c))(piVar7[4],piVar7[3],&local_1c4,piVar7[5]);
      *(char *)(piVar7 + 2) = cVar1;
      if (cVar1 != '\0') {
        *piVar7 = local_1f0;
        piVar7[1] = -iVar8;
      }
    }
    else if (local_1f8 < 3) {
      if (local_1f8 != 1) goto joined_r0x08488864;
      piVar7 = *(int **)this;
      local_1bc = (float)local_1f0;
      local_1b8 = (float)iVar8;
      local_1b4 = local_1bc;
      local_1b0 = local_1b8;
      cVar1 = (**(code **)(*(int *)piVar7[4] + 0x7c))(piVar7[4],piVar7[3],&local_1b4,piVar7[5]);
      *(char *)(piVar7 + 2) = cVar1;
      if (cVar1 != '\0') {
        *piVar7 = local_1f0;
        piVar7[1] = iVar8;
      }
    }
    else if (local_1f8 == 3) {
      piVar7 = *(int **)this;
      local_1dc = (float)iVar8;
      local_1d8 = (float)-local_1f0;
      local_1d4 = local_1dc;
      local_1d0 = local_1d8;
      cVar1 = (**(code **)(*(int *)piVar7[4] + 0x7c))(piVar7[4],piVar7[3],&local_1d4,piVar7[5]);
      *(char *)(piVar7 + 2) = cVar1;
      if (cVar1 != '\0') {
        *piVar7 = iVar8;
        piVar7[1] = -local_1f0;
      }
    }
    else {
      if (local_1f8 != 4) goto joined_r0x08488864;
      piVar7 = *(int **)this;
      local_1e4 = (float)iVar8;
      local_1e0 = (float)local_1f0;
      cVar1 = (**(code **)(*(int *)piVar7[4] + 0x7c))(piVar7[4],piVar7[3],&local_1e4,piVar7[5]);
      *(char *)(piVar7 + 2) = cVar1;
      if (cVar1 != '\0') {
        *piVar7 = iVar8;
        piVar7[1] = local_1f0;
      }
    }
    if (*(char *)((int)piVar7 + 10) == '\0') {
      bVar2 = *(byte *)(piVar7 + 2);
    }
    else {
      bVar2 = *(byte *)(piVar7 + 2) ^ 1;
    }
    if (bVar2 == 0) {
      return;
    }
  } while( true );
}

