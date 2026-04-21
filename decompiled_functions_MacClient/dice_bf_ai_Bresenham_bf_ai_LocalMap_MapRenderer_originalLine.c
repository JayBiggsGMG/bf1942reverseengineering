/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Bresenham<dice::bf::ai::LocalMap::MapRenderer>::originalLine
 * Entry: 008d940c
 * Naming: semantic
 */


/* dice::bf::ai::Bresenham<dice::bf::ai::LocalMap::MapRenderer>::originalLine(int, int, int, int)
   const */

void __thiscall
dice::bf::ai::Bresenham<dice::bf::ai::LocalMap::MapRenderer>::originalLine
          (Bresenham<dice::bf::ai::LocalMap::MapRenderer> *this,int param_1,int param_2,int param_3,
          int param_4)

{
  undefined4 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  uint uVar7;
  
  lVar13 = (longlong)param_3;
  lVar4 = (longlong)param_4;
  lVar9 = (longlong)param_1;
  lVar14 = (longlong)param_2;
  if (param_3 < param_1) {
    lVar13 = (longlong)param_1;
    lVar4 = (longlong)param_2;
    lVar9 = (longlong)param_3;
    lVar14 = (longlong)param_4;
  }
  uVar11 = (uint)lVar14;
  iVar8 = (int)lVar4 - uVar11;
  if ((lVar13 - lVar9 == 0) && (iVar8 == 0)) {
    puVar1 = *(undefined4 **)this;
    if (puVar1[1] == 0) {
      if (*(char *)(puVar1 + 2) == '\0') {
        LocalMap::MapBuffer::unsetPixel((MapBuffer *)*puVar1,(uint)lVar9,uVar11);
      }
      else {
        LocalMap::MapBuffer::setPixel((MapBuffer *)*puVar1,(uint)lVar9,uVar11);
      }
    }
    else {
      LocalMap::MapBuffer::paintBrush
                ((MapBuffer *)*puVar1,lVar9,lVar14,puVar1[1],*(undefined1 *)(puVar1 + 2));
    }
  }
  else {
    uVar11 = 1;
    iVar5 = _abs(iVar8);
    if ((int)(lVar13 - lVar9) < iVar5) {
      if (iVar8 < 0) {
        uVar11 = 3;
        lVar10 = -lVar4;
        lVar4 = lVar13;
        lVar13 = -lVar14;
        lVar14 = lVar9;
      }
      else {
        uVar11 = 4;
        lVar10 = lVar4;
        lVar4 = lVar13;
        lVar13 = lVar14;
        lVar14 = lVar9;
      }
    }
    else {
      lVar10 = lVar13;
      lVar13 = lVar9;
      if (iVar8 < 0) {
        lVar14 = -lVar14;
        lVar4 = -lVar4;
        uVar11 = 2;
      }
    }
    uVar3 = lVar4 - lVar14;
    lVar4 = lVar10 - lVar13;
    lVar9 = (uVar3 & 0x7fffffff) * 2;
    lVar12 = lVar9 - lVar4;
    uVar6 = (uint)lVar14;
    uVar7 = (uint)lVar13;
    if (uVar11 == 3) {
      puVar1 = *(undefined4 **)this;
      if (puVar1[1] == 0) {
        if (*(char *)(puVar1 + 2) == '\0') {
          LocalMap::MapBuffer::unsetPixel((MapBuffer *)*puVar1,uVar6,-uVar7);
        }
        else {
          LocalMap::MapBuffer::setPixel((MapBuffer *)*puVar1,uVar6,-uVar7);
        }
      }
      else {
        LocalMap::MapBuffer::paintBrush
                  ((MapBuffer *)*puVar1,lVar14,-lVar13,puVar1[1],*(undefined1 *)(puVar1 + 2));
      }
    }
    else if (uVar11 < 3) {
      if (uVar11 == 1) {
        puVar1 = *(undefined4 **)this;
        if (puVar1[1] == 0) {
          if (*(char *)(puVar1 + 2) == '\0') {
            LocalMap::MapBuffer::unsetPixel((MapBuffer *)*puVar1,uVar7,uVar6);
          }
          else {
            LocalMap::MapBuffer::setPixel((MapBuffer *)*puVar1,uVar7,uVar6);
          }
        }
        else {
          LocalMap::MapBuffer::paintBrush
                    ((MapBuffer *)*puVar1,lVar13,lVar14,puVar1[1],*(undefined1 *)(puVar1 + 2));
        }
      }
      else if (uVar11 != 0) {
        puVar1 = *(undefined4 **)this;
        if (puVar1[1] == 0) {
          if (*(char *)(puVar1 + 2) == '\0') {
            LocalMap::MapBuffer::unsetPixel((MapBuffer *)*puVar1,uVar7,-uVar6);
          }
          else {
            LocalMap::MapBuffer::setPixel((MapBuffer *)*puVar1,uVar7,-uVar6);
          }
        }
        else {
          LocalMap::MapBuffer::paintBrush
                    ((MapBuffer *)*puVar1,lVar13,-lVar14,puVar1[1],*(undefined1 *)(puVar1 + 2));
        }
      }
    }
    else if (uVar11 < 5) {
      puVar1 = *(undefined4 **)this;
      if (puVar1[1] == 0) {
        if (*(char *)(puVar1 + 2) == '\0') {
          LocalMap::MapBuffer::unsetPixel((MapBuffer *)*puVar1,uVar6,uVar7);
        }
        else {
          LocalMap::MapBuffer::setPixel((MapBuffer *)*puVar1,uVar6,uVar7);
        }
      }
      else {
        LocalMap::MapBuffer::paintBrush
                  ((MapBuffer *)*puVar1,lVar14,lVar13,puVar1[1],*(undefined1 *)(puVar1 + 2));
      }
    }
    while ((int)lVar13 < (int)lVar10) {
      lVar2 = lVar9;
      if (0 < (int)lVar12) {
        lVar14 = lVar14 + 1;
        lVar2 = (uVar3 - lVar4 & 0x7fffffff) << 1;
      }
      lVar13 = lVar13 + 1;
      lVar12 = lVar12 + lVar2;
      uVar6 = (uint)lVar14;
      uVar7 = (uint)lVar13;
      if (uVar11 == 3) {
        puVar1 = *(undefined4 **)this;
        if (puVar1[1] == 0) {
          if (*(char *)(puVar1 + 2) == '\0') {
            LocalMap::MapBuffer::unsetPixel((MapBuffer *)*puVar1,uVar6,-uVar7);
          }
          else {
            LocalMap::MapBuffer::setPixel((MapBuffer *)*puVar1,uVar6,-uVar7);
          }
        }
        else {
          LocalMap::MapBuffer::paintBrush
                    ((MapBuffer *)*puVar1,lVar14,-lVar13,puVar1[1],*(undefined1 *)(puVar1 + 2));
        }
      }
      else if (uVar11 < 3) {
        if (uVar11 == 1) {
          puVar1 = *(undefined4 **)this;
          if (puVar1[1] == 0) {
            if (*(char *)(puVar1 + 2) == '\0') {
              LocalMap::MapBuffer::unsetPixel((MapBuffer *)*puVar1,uVar7,uVar6);
            }
            else {
              LocalMap::MapBuffer::setPixel((MapBuffer *)*puVar1,uVar7,uVar6);
            }
          }
          else {
            LocalMap::MapBuffer::paintBrush
                      ((MapBuffer *)*puVar1,lVar13,lVar14,puVar1[1],*(undefined1 *)(puVar1 + 2));
          }
        }
        else if (uVar11 != 0) {
          puVar1 = *(undefined4 **)this;
          if (puVar1[1] == 0) {
            if (*(char *)(puVar1 + 2) == '\0') {
              LocalMap::MapBuffer::unsetPixel((MapBuffer *)*puVar1,uVar7,-uVar6);
            }
            else {
              LocalMap::MapBuffer::setPixel((MapBuffer *)*puVar1,uVar7,-uVar6);
            }
          }
          else {
            LocalMap::MapBuffer::paintBrush
                      ((MapBuffer *)*puVar1,lVar13,-lVar14,puVar1[1],*(undefined1 *)(puVar1 + 2));
          }
        }
      }
      else if (uVar11 < 5) {
        puVar1 = *(undefined4 **)this;
        if (puVar1[1] == 0) {
          if (*(char *)(puVar1 + 2) == '\0') {
            LocalMap::MapBuffer::unsetPixel((MapBuffer *)*puVar1,uVar6,uVar7);
          }
          else {
            LocalMap::MapBuffer::setPixel((MapBuffer *)*puVar1,uVar6,uVar7);
          }
        }
        else {
          LocalMap::MapBuffer::paintBrush
                    ((MapBuffer *)*puVar1,lVar14,lVar13,puVar1[1],*(undefined1 *)(puVar1 + 2));
        }
      }
    }
  }
  return;
}


