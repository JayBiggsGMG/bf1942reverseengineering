// Original: originalLine
// Cleaned: originalLine
// Address: 0x08607870


/* dice::bf::ai::Bresenham<dice::bf::ai::(anonymous namespace)::ObjectImage>::originalLine(int, int,
   int, int) const */

void __thiscall
dice::bf::ai::Bresenham<dice::bf::ai::(anonymous_namespace)::ObjectImage>::originalLine
          (Bresenham<dice::bf::ai::(anonymous_namespace)::ObjectImage> *this,int param_1,int param_2
          ,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint local_168;
  int local_164;
  int local_160;
  
  local_160 = param_1;
  local_164 = param_3;
  iVar7 = param_4;
  if (param_3 < param_1) {
    local_160 = param_3;
    local_164 = param_1;
    iVar7 = param_2;
    param_2 = param_4;
  }
  iVar2 = iVar7 - param_2;
  if ((local_164 == local_160) && (iVar2 == 0)) {
    piVar4 = *(int **)this;
    if ((char)piVar4[4] == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = 0x7f;
    }
    *(undefined1 *)(local_160 + param_2 * *piVar4 + piVar4[3]) = uVar1;
    return;
  }
  local_168 = 1;
  iVar9 = iVar2;
  if (iVar2 < 0) {
    iVar9 = -iVar2;
  }
  if (local_164 - local_160 < iVar9) {
    iVar3 = local_164;
    iVar9 = local_160;
    if (iVar2 < 0) {
      local_168 = 3;
      local_164 = -iVar7;
      local_160 = -param_2;
    }
    else {
      local_168 = 4;
      local_164 = iVar7;
      local_160 = param_2;
    }
  }
  else {
    iVar3 = iVar7;
    iVar9 = param_2;
    if (iVar2 < 0) {
      local_168 = 2;
      iVar3 = -iVar7;
      iVar9 = -param_2;
    }
  }
  iVar3 = iVar3 - iVar9;
  iVar5 = local_164 - local_160;
  iVar7 = iVar3 * 2;
  iVar2 = iVar7 - iVar5;
  if (local_168 == 2) {
    piVar4 = *(int **)this;
    iVar8 = piVar4[3];
    iVar6 = -iVar9 * *piVar4 + local_160;
LAB_08607ad4:
    if ((char)piVar4[4] == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = 0x7f;
    }
    *(undefined1 *)(iVar6 + iVar8) = uVar1;
  }
  else {
    if (local_168 < 3) {
      if (local_168 != 1) goto joined_r0x0860799c;
      piVar4 = *(int **)this;
      iVar8 = piVar4[3];
      iVar6 = iVar9 * *piVar4 + local_160;
    }
    else {
      if (local_168 == 3) {
        piVar4 = *(int **)this;
        iVar8 = piVar4[3];
        iVar6 = -local_160 * *piVar4 + iVar9;
        goto LAB_08607ad4;
      }
      if (local_168 != 4) goto joined_r0x0860799c;
      piVar4 = *(int **)this;
      iVar8 = piVar4[3];
      iVar6 = local_160 * *piVar4 + iVar9;
    }
    if ((char)piVar4[4] == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = 0x7f;
    }
    *(undefined1 *)(iVar6 + iVar8) = uVar1;
  }
joined_r0x0860799c:
  do {
    while( true ) {
      if (local_164 <= local_160) {
        return;
      }
      iVar8 = iVar7;
      if (0 < iVar2) {
        iVar9 = iVar9 + 1;
        iVar8 = (iVar3 - iVar5) * 2;
      }
      iVar2 = iVar2 + iVar8;
      local_160 = local_160 + 1;
      if (local_168 != 2) break;
      piVar4 = *(int **)this;
      iVar8 = piVar4[3];
      iVar6 = -iVar9 * *piVar4 + local_160;
LAB_08607a3a:
      if ((char)piVar4[4] == '\0') {
        uVar1 = 0;
      }
      else {
        uVar1 = 0x7f;
      }
      *(undefined1 *)(iVar6 + iVar8) = uVar1;
    }
    if (2 < local_168) {
      if (local_168 == 3) {
        piVar4 = *(int **)this;
        iVar8 = piVar4[3];
        iVar6 = -local_160 * *piVar4 + iVar9;
        goto LAB_08607a3a;
      }
      if (local_168 == 4) {
        piVar4 = *(int **)this;
        iVar8 = piVar4[3];
        iVar6 = local_160 * *piVar4 + iVar9;
LAB_086079f1:
        if ((char)piVar4[4] == '\0') {
          uVar1 = 0;
        }
        else {
          uVar1 = 0x7f;
        }
        *(undefined1 *)(iVar6 + iVar8) = uVar1;
      }
      goto joined_r0x0860799c;
    }
    if (local_168 == 1) {
      piVar4 = *(int **)this;
      iVar8 = piVar4[3];
      iVar6 = iVar9 * *piVar4 + local_160;
      goto LAB_086079f1;
    }
  } while( true );
}

