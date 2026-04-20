// Original: renderLine
// Cleaned: renderLine
// Address: 0x0860B670


/* dice::bf::ai::ObjectMap::renderLine(int, int, int, int) */

void __thiscall
dice::bf::ai::ObjectMap::renderLine(ObjectMap *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint local_174;
  int local_170;
  int local_2c;
  int local_24;
  
  local_170 = param_1;
  iVar7 = param_4;
  if (param_3 < param_1) {
    local_170 = param_3;
    iVar7 = param_2;
    param_2 = param_4;
    param_3 = param_1;
  }
  iVar3 = iVar7 - param_2;
  if ((param_3 == local_170) && (iVar3 == 0)) {
    *(undefined1 *)(local_170 + iVar7 * *(int *)(this + 8) + *(int *)(this + 4)) = 0xc0;
    return;
  }
  local_174 = 1;
  iVar5 = iVar3;
  if (iVar3 < 0) {
    iVar5 = -iVar3;
  }
  if (param_3 - local_170 < iVar5) {
    iVar4 = param_3;
    iVar5 = local_170;
    if (iVar3 < 0) {
      local_174 = 3;
      iVar8 = -iVar7;
      local_170 = -param_2;
    }
    else {
      local_174 = 4;
      iVar8 = iVar7;
      local_170 = param_2;
    }
  }
  else {
    iVar4 = iVar7;
    iVar5 = param_2;
    iVar8 = param_3;
    if (iVar3 < 0) {
      local_174 = 2;
      iVar4 = -iVar7;
      iVar5 = -param_2;
    }
  }
  iVar6 = iVar8 - local_170;
  iVar4 = iVar4 - iVar5;
  iVar7 = iVar4 * 2;
  iVar3 = iVar7 - iVar6;
  if (local_174 == 2) {
    local_2c = local_170;
    iVar2 = iVar5;
    iVar1 = local_2c;
  }
  else {
    if (local_174 < 3) {
      if (local_174 == 1) {
        local_2c = local_170;
        local_24 = iVar5;
      }
      goto LAB_0860b77a;
    }
    iVar2 = local_170;
    iVar1 = iVar5;
    if (local_174 != 3) {
      if (local_174 == 4) {
        local_24 = local_170;
        local_2c = iVar5;
      }
      goto LAB_0860b77a;
    }
  }
  local_2c = iVar1;
  local_24 = -iVar2;
LAB_0860b77a:
  *(undefined1 *)(*(int *)(this + 8) * local_24 + local_2c + *(int *)(this + 4)) = 0xc0;
  iVar2 = local_2c;
  do {
    if (iVar8 <= local_170) {
      return;
    }
    iVar1 = iVar7;
    if (0 < iVar3) {
      iVar5 = iVar5 + 1;
      iVar1 = (iVar4 - iVar6) * 2;
    }
    iVar3 = iVar3 + iVar1;
    local_170 = local_170 + 1;
    iVar1 = iVar5;
    local_2c = local_170;
    if (local_174 == 2) {
LAB_0860b828:
      local_24 = -iVar1;
    }
    else if (local_174 < 3) {
      local_2c = iVar2;
      if (local_174 == 1) {
        local_2c = local_170;
        local_24 = iVar5;
      }
    }
    else {
      iVar1 = local_170;
      local_2c = iVar5;
      if (local_174 == 3) goto LAB_0860b828;
      local_2c = iVar2;
      if (local_174 == 4) {
        local_2c = iVar5;
        local_24 = local_170;
      }
    }
    *(undefined1 *)(*(int *)(this + 8) * local_24 + local_2c + *(int *)(this + 4)) = 0xc0;
    iVar2 = local_2c;
  } while( true );
}

