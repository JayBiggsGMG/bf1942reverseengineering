/*
 * Program: Battlefield 1942
 * Function: std::strstreambuf::overflow
 * Entry: 007a0d3c
 * Naming: semantic
 */


/* std::strstreambuf::overflow(int) */

int __thiscall std::strstreambuf::overflow(strstreambuf *this,int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  bool bVar8;
  longlong lVar9;
  undefined1 *puVar10;
  longlong lVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  ulonglong uVar14;
  int iVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  
  if (param_1 == -1) {
    param_1 = 0;
  }
  else {
    puVar2 = *(undefined1 **)(this + 0x14);
    if (ZEXT48(puVar2) < (ulonglong)*(uint *)(this + 0x18)) {
      *puVar2 = (char)param_1;
      *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
    }
    else if ((((byte)this[0x30] & 4) == 0) || (((byte)this[0x30] & 8) != 0)) {
      param_1 = -1;
    }
    else {
      uVar3 = *(uint *)(this + 4);
      uVar14 = (ulonglong)*(uint *)(this + 0x18) - (ulonglong)uVar3;
      iVar4 = *(int *)(this + 0x10);
      iVar5 = *(int *)(this + 0xc);
      iVar15 = (int)uVar14;
      iVar6 = *(int *)(this + 8);
      uVar16 = (uVar14 & 0x7fffffff) << 1;
      if (iVar15 < (int)*(uint *)(this + 0x24)) {
        uVar16 = (ulonglong)*(uint *)(this + 0x24);
      }
      if (*(code **)(this + 0x28) == (code *)0x0) {
        puVar10 = operator_new__((ulong)uVar16,(nothrow_t *)&nothrow);
      }
      else {
        puVar10 = (undefined1 *)(**(code **)(this + 0x28))(uVar16);
      }
      if (puVar10 == (undefined1 *)0x0) {
        param_1 = -1;
      }
      else {
        this[0x30] = (strstreambuf)((byte)this[0x30] | 1);
        if (iVar15 != 0) {
          puVar12 = *(undefined1 **)(this + 4);
          lVar11 = 0;
          if (0 < iVar15) {
            puVar13 = puVar10;
            if (8 < iVar15) {
              bVar8 = false;
              if ((-1 < iVar15) && (iVar15 < 0x7fffffff)) {
                bVar8 = true;
              }
              if ((bVar8) && (uVar17 = (uVar14 - 1 << 0x20) >> 0x23, 0 < iVar15 + -8)) {
                do {
                  lVar11 = lVar11 + 8;
                  *puVar13 = *puVar12;
                  puVar13[1] = puVar12[1];
                  puVar13[2] = puVar12[2];
                  puVar13[3] = puVar12[3];
                  puVar13[4] = puVar12[4];
                  puVar13[5] = puVar12[5];
                  puVar13[6] = puVar12[6];
                  puVar7 = puVar12 + 7;
                  puVar12 = puVar12 + 8;
                  puVar13[7] = *puVar7;
                  puVar13 = puVar13 + 8;
                  uVar17 = uVar17 - 1;
                } while (uVar17 != 0);
              }
            }
            lVar9 = uVar14 - lVar11;
            if ((int)lVar11 < iVar15) {
              do {
                uVar1 = *puVar12;
                puVar12 = puVar12 + 1;
                *puVar13 = uVar1;
                puVar13 = puVar13 + 1;
                lVar9 = lVar9 + -1;
              } while (lVar9 != 0);
            }
          }
          if (*(code **)(this + 0x2c) == (code *)0x0) {
            operator_delete__(*(void **)(this + 4));
          }
          else {
            (**(code **)(this + 0x2c))(*(undefined4 *)(this + 4));
          }
        }
        *(undefined1 **)(this + 4) = puVar10;
        *(undefined1 **)(this + 8) = puVar10 + (iVar6 - uVar3);
        puVar12 = puVar10 + (iVar4 - uVar3);
        *(undefined1 **)(this + 0xc) = puVar10 + (iVar5 - uVar3);
        *(undefined1 **)(this + 0x10) = puVar12;
        *(undefined1 **)(this + 0x18) = puVar10 + (ulong)uVar16;
        *(undefined1 **)(this + 0x14) = puVar2 + ((int)puVar12 - iVar4);
        puVar2[(int)puVar12 - iVar4] = (char)param_1;
        *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
      }
    }
  }
  return param_1;
}


