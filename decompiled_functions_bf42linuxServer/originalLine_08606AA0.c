// Original: originalLine
// Cleaned: originalLine
// Address: 0x08606AA0


/* dice::bf::ai::Bresenham<dice::bf::ai::LocalMap::MapRenderer>::originalLine(int, int, int, int)
   const */

void __thiscall
dice::bf::ai::Bresenham<dice::bf::ai::LocalMap::MapRenderer>::originalLine
          (Bresenham<dice::bf::ai::LocalMap::MapRenderer> *this,int param_1,int param_2,int param_3,
          int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  Brush *pBVar10;
  int local_16c;
  uint local_168;
  uint local_164;
  uint local_160;
  
  local_160 = param_1;
  local_164 = param_3;
  uVar7 = param_4;
  if (param_3 < param_1) {
    local_160 = param_3;
    local_164 = param_1;
    uVar7 = param_2;
    param_2 = param_4;
  }
  iVar3 = uVar7 - param_2;
  if ((local_164 == local_160) && (iVar3 == 0)) {
    piVar6 = *(int **)this;
    if (piVar6[1] == 0) {
      if ((char)piVar6[2] == '\0') {
        BitBuffer::unSetBit((BitBuffer *)((int *)*piVar6 + 2),local_160 + param_2 * *(int *)*piVar6)
        ;
      }
      else {
        iVar3 = ((int *)*piVar6)[3];
        local_160 = local_160 + param_2 * *(int *)*piVar6;
        uVar7 = local_160 >> 5;
        *(uint *)(iVar3 + uVar7 * 4) = *(uint *)(iVar3 + uVar7 * 4) | 1 << ((byte)local_160 & 0x1f);
      }
    }
    else {
      LocalMap::MapBuffer::paintBrush
                ((MapBuffer *)*piVar6,local_160,param_2,(Brush *)piVar6[1],SUB41(piVar6[2],0));
    }
    return;
  }
  local_168 = 1;
  iVar4 = iVar3;
  if (iVar3 < 0) {
    iVar4 = -iVar3;
  }
  if ((int)(local_164 - local_160) < iVar4) {
    uVar5 = local_164;
    uVar9 = local_160;
    if (iVar3 < 0) {
      local_168 = 3;
      local_164 = -uVar7;
      local_160 = -param_2;
    }
    else {
      local_168 = 4;
      local_164 = uVar7;
      local_160 = param_2;
    }
  }
  else {
    uVar5 = uVar7;
    uVar9 = param_2;
    if (iVar3 < 0) {
      local_168 = 2;
      uVar5 = -uVar7;
      uVar9 = -param_2;
    }
  }
  iVar8 = local_164 - local_160;
  iVar4 = uVar5 - uVar9;
  iVar3 = iVar4 * 2;
  local_16c = iVar3 - iVar8;
  uVar7 = local_160;
  if (local_168 == 2) {
    uVar5 = -uVar9;
    piVar6 = *(int **)this;
    if (piVar6[1] != 0) {
      uVar1 = (undefined1)piVar6[2];
      pBVar10 = (Brush *)piVar6[1];
      goto LAB_08606ead;
    }
    if ((char)piVar6[2] != '\0') {
      piVar6 = (int *)*piVar6;
      uVar7 = local_160 + uVar5 * *piVar6;
LAB_08606f55:
      *(uint *)(piVar6[3] + (uVar7 >> 5) * 4) =
           *(uint *)(piVar6[3] + (uVar7 >> 5) * 4) | 1 << ((byte)uVar7 & 0x1f);
      goto joined_r0x08606c30;
    }
    piVar6 = (int *)*piVar6;
    uVar7 = local_160 + uVar5 * *piVar6;
  }
  else if (local_168 < 3) {
    if (local_168 != 1) goto joined_r0x08606c30;
    piVar6 = *(int **)this;
    if (piVar6[1] != 0) {
      uVar1 = (undefined1)piVar6[2];
      pBVar10 = (Brush *)piVar6[1];
      uVar5 = uVar9;
      goto LAB_08606ead;
    }
    if ((char)piVar6[2] != '\0') {
      iVar2 = ((int *)*piVar6)[3];
      uVar7 = uVar9 * *(int *)*piVar6 + local_160;
      uVar5 = uVar7 >> 5;
      *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(iVar2 + uVar5 * 4) | 1 << ((byte)uVar7 & 0x1f);
      goto joined_r0x08606c30;
    }
    piVar6 = (int *)*piVar6;
    uVar7 = uVar9 * *piVar6 + local_160;
  }
  else {
    uVar7 = uVar9;
    if (local_168 == 3) {
      piVar6 = *(int **)this;
      uVar5 = -local_160;
      if (piVar6[1] != 0) {
        uVar1 = (undefined1)piVar6[2];
        pBVar10 = (Brush *)piVar6[1];
LAB_08606ead:
        LocalMap::MapBuffer::paintBrush((MapBuffer *)*piVar6,uVar7,uVar5,pBVar10,(bool)uVar1);
        goto joined_r0x08606c30;
      }
      if ((char)piVar6[2] != '\0') {
        piVar6 = (int *)*piVar6;
        uVar7 = uVar9 + uVar5 * *piVar6;
        goto LAB_08606f55;
      }
      piVar6 = (int *)*piVar6;
      uVar7 = uVar9 + uVar5 * *piVar6;
    }
    else {
      if (local_168 != 4) goto joined_r0x08606c30;
      piVar6 = *(int **)this;
      if (piVar6[1] != 0) {
        uVar1 = (undefined1)piVar6[2];
        pBVar10 = (Brush *)piVar6[1];
        uVar5 = local_160;
        goto LAB_08606ead;
      }
      if ((char)piVar6[2] != '\0') {
        uVar7 = local_160 * *(int *)*piVar6 + uVar9;
        iVar2 = ((int *)*piVar6)[3];
        uVar5 = uVar7 >> 5;
        *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(iVar2 + uVar5 * 4) | 1 << ((byte)uVar7 & 0x1f);
        goto joined_r0x08606c30;
      }
      piVar6 = (int *)*piVar6;
      uVar7 = local_160 * *piVar6 + uVar9;
    }
  }
  BitBuffer::unSetBit((BitBuffer *)(piVar6 + 2),uVar7);
joined_r0x08606c30:
  do {
    while( true ) {
      if ((int)local_164 <= (int)local_160) {
        return;
      }
      iVar2 = iVar3;
      if (0 < local_16c) {
        uVar9 = uVar9 + 1;
        iVar2 = (iVar4 - iVar8) * 2;
      }
      local_16c = local_16c + iVar2;
      local_160 = local_160 + 1;
      uVar7 = local_160;
      if (local_168 != 2) break;
      uVar5 = -uVar9;
      piVar6 = *(int **)this;
      if (piVar6[1] != 0) {
        uVar1 = (undefined1)piVar6[2];
        pBVar10 = (Brush *)piVar6[1];
        goto LAB_08606cf7;
      }
      if ((char)piVar6[2] == '\0') {
        piVar6 = (int *)*piVar6;
        uVar7 = local_160 + uVar5 * *piVar6;
        goto LAB_08606cd9;
      }
      piVar6 = (int *)*piVar6;
      uVar7 = local_160 + uVar5 * *piVar6;
LAB_08606da0:
      *(uint *)(piVar6[3] + (uVar7 >> 5) * 4) =
           *(uint *)(piVar6[3] + (uVar7 >> 5) * 4) | 1 << ((byte)uVar7 & 0x1f);
    }
    if (2 < local_168) {
      uVar7 = uVar9;
      if (local_168 == 3) {
        piVar6 = *(int **)this;
        uVar5 = -local_160;
        if (piVar6[1] != 0) {
          uVar1 = (undefined1)piVar6[2];
          pBVar10 = (Brush *)piVar6[1];
          goto LAB_08606cf7;
        }
        if ((char)piVar6[2] != '\0') {
          piVar6 = (int *)*piVar6;
          uVar7 = uVar9 + uVar5 * *piVar6;
          goto LAB_08606da0;
        }
        piVar6 = (int *)*piVar6;
        uVar7 = uVar9 + uVar5 * *piVar6;
        goto LAB_08606cd9;
      }
      if (local_168 == 4) {
        piVar6 = *(int **)this;
        if (piVar6[1] == 0) {
          if ((char)piVar6[2] == '\0') {
            piVar6 = (int *)*piVar6;
            uVar7 = local_160 * *piVar6 + uVar9;
LAB_08606cd9:
            BitBuffer::unSetBit((BitBuffer *)(piVar6 + 2),uVar7);
          }
          else {
            uVar7 = local_160 * *(int *)*piVar6 + uVar9;
            iVar2 = ((int *)*piVar6)[3];
            uVar5 = uVar7 >> 5;
            *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(iVar2 + uVar5 * 4) | 1 << ((byte)uVar7 & 0x1f);
          }
        }
        else {
          uVar1 = (undefined1)piVar6[2];
          pBVar10 = (Brush *)piVar6[1];
          uVar5 = local_160;
LAB_08606cf7:
          LocalMap::MapBuffer::paintBrush((MapBuffer *)*piVar6,uVar7,uVar5,pBVar10,(bool)uVar1);
        }
      }
      goto joined_r0x08606c30;
    }
    if (local_168 == 1) {
      piVar6 = *(int **)this;
      if (piVar6[1] != 0) {
        uVar1 = (undefined1)piVar6[2];
        pBVar10 = (Brush *)piVar6[1];
        uVar5 = uVar9;
        goto LAB_08606cf7;
      }
      if ((char)piVar6[2] == '\0') {
        piVar6 = (int *)*piVar6;
        uVar7 = uVar9 * *piVar6 + local_160;
        goto LAB_08606cd9;
      }
      iVar2 = ((int *)*piVar6)[3];
      uVar7 = uVar9 * *(int *)*piVar6 + local_160;
      uVar5 = uVar7 >> 5;
      *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(iVar2 + uVar5 * 4) | 1 << ((byte)uVar7 & 0x1f);
    }
  } while( true );
}

