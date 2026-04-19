// Function: FUN_005b14c0
// Address: 005b14c0


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005b14c0(int param_1,undefined4 param_2,int param_3)

{
  float *pfVar1;
  undefined4 *puVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar12;
  float *pfVar13;
  int iVar14;
  uint uVar15;
  uint *puVar16;
  ushort *puVar17;
  float fVar18;
  int iVar19;
  int *piVar20;
  uint unaff_retaddr;
  char *pcVar21;
  void *pvVar22;
  char *pcVar23;
  undefined1 *puVar24;
  int iVar25;
  float fVar26;
  float fStack_101dc;
  float fStack_101d8;
  float fStack_101d4;
  float fStack_101d0;
  uint uStack_101cc;
  uint uStack_101c8;
  float fStack_101c4;
  float fStack_101c0;
  float fStack_101bc;
  float fStack_101b8;
  float fStack_101b4;
  float fStack_101b0;
  float fStack_101ac;
  float fStack_101a8;
  float fStack_101a4;
  float fStack_101a0;
  int iStack_1019c;
  int iStack_10198;
  float fStack_10194;
  float fStack_10190;
  float fStack_1018c;
  float fStack_10188;
  float fStack_10184;
  float fStack_10180;
  int iStack_1017c;
  float fStack_10178;
  float fStack_10174;
  float fStack_10170;
  int iStack_1016c;
  float fStack_10168;
  float fStack_10164;
  float fStack_10160;
  undefined4 uStack_1015c;
  undefined4 uStack_10158;
  undefined4 uStack_10154;
  undefined4 uStack_10150;
  undefined4 uStack_1014c;
  undefined4 uStack_10148;
  int iStack_10144;
  undefined4 uStack_10140;
  undefined4 uStack_1013c;
  undefined4 uStack_10138;
  undefined4 uStack_10134;
  undefined4 uStack_10130;
  undefined4 uStack_1012c;
  float fStack_10120;
  float fStack_1011c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_10110 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_100f4 [224];
  undefined4 auStack_10014 [16378];
  int aiStack_2c [6];
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  uint uStack_4;
  
  iVar10 = param_3;
  uStack_4 = 0x5b14ca;
  (**(code **)(**(int **)(param_3 + 0x24) + 0x28))();
  iVar19 = 0;
  iVar25 = 0;
  puVar24 = (undefined1 *)&param_2;
  cVar8 = (**(code **)(**(int **)(iVar10 + 0x94) + 0xc))(puVar24,0,0);
  if ((cVar8 != '\0') &&
     (cVar8 = (**(code **)(**(int **)(iVar10 + 0x24) + 0xc))(&stack0xfffefe14,0,0), cVar8 != '\0'))
  {
    puVar9 = auStack_10014 + 1;
    iVar14 = 0x1000;
    do {
      puVar9[-1] = 0;
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9 = puVar9 + 4;
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
    iVar14 = *(int *)(iStack_c + 4);
    if (iVar14 != *(int *)(iStack_c + 8)) {
      do {
        FUN_005b0120(iVar19,iVar14);
        iVar14 = iVar14 + 0x1c;
        iVar19 = iVar19 + 1;
      } while (iVar14 != *(int *)(iStack_c + 8));
    }
    if (iVar25 != 0) {
      iStack_1016c = 0;
      iVar19 = 0;
      iStack_1019c = 3;
      iStack_1017c = iVar25;
      do {
        iVar25 = iStack_1016c;
        iVar14 = FUN_005aeab0(puVar24 + iStack_1016c,0x38d1b717);
        if (iVar14 == -1) {
          puVar9 = (undefined4 *)(iVar19 + 0xc + iStack_14);
          uStack_1015c = 0x3f800000;
          *puVar9 = 0x3f800000;
          uStack_10158 = 0;
          puVar9[1] = 0;
          uStack_10154 = 0;
          puVar9[2] = 0;
          *(undefined4 *)(iVar19 + 0x24 + iStack_14) = 0;
          if (unaff_retaddr != 0) {
            uStack_10134 = 0;
            uStack_10130 = 0;
            uStack_1012c = 0;
            iVar14 = iVar19;
            uVar15 = unaff_retaddr;
            do {
              puVar9 = (undefined4 *)(iVar14 + 0x28 + iStack_14);
              *puVar9 = 0;
              puVar9[1] = 0;
              iVar14 = iVar14 + 0xc;
              uVar15 = uVar15 - 1;
              puVar9[2] = 0;
              iVar10 = iStack_10;
            } while (uVar15 != 0);
          }
          puVar9 = (undefined4 *)(puVar24 + iVar25);
          puVar2 = (undefined4 *)(iVar19 + 0x28 + iStack_14);
          *puVar2 = *puVar9;
          puVar2[1] = puVar9[1];
          puVar2[2] = puVar9[2];
          *(undefined4 *)(iVar19 + iStack_14) = *(undefined4 *)(puVar24 + iVar25 + 0x18);
          *(undefined4 *)(iVar19 + 4 + iStack_14) = *(undefined4 *)(puVar24 + iVar25 + 0x1c);
          pfVar13 = (float *)(puVar24 + iVar25 + 0xc);
          fStack_10194 = *pfVar13;
          fStack_1018c = pfVar13[2];
          fStack_10190 = pfVar13[1];
          fStack_10168 = fStack_10194 * _DAT_009ab6c0 +
                         fStack_10190 * _DAT_009ab6d0 + fStack_1018c * _DAT_009ab6e0;
          fStack_10164 = fStack_10194 * _DAT_009ab6c4 +
                         fStack_10190 * _DAT_009ab6d4 + fStack_1018c * _DAT_009ab6e4;
          fStack_10160 = fStack_10194 * _DAT_009ab6c8 +
                         fStack_10190 * _DAT_009ab6d8 + fStack_1018c * _DAT_009ab6e8;
          fVar26 = fStack_10160 * _DAT_009ab724;
          fVar4 = fStack_10164 * _DAT_009ab714;
          fVar18 = fStack_10168 * _DAT_009ab704;
          pfVar13 = (float *)(iVar19 + 0x18 + iStack_14);
          fVar5 = fStack_10160 * _DAT_009ab728;
          fVar7 = fStack_10164 * _DAT_009ab718;
          fVar6 = fStack_10168 * _DAT_009ab708;
          *pfVar13 = fStack_10164 * _DAT_009ab710 +
                     fStack_10160 * _DAT_009ab720 + _DAT_009ab700 * fStack_10168;
          pfVar13[1] = fVar18 + fVar4 + fVar26;
          pfVar13[2] = fVar6 + fVar7 + fVar5;
          pfVar13 = (float *)(puVar24 + iVar25);
          fStack_101a8 = *pfVar13;
          fStack_101a0 = pfVar13[2];
          fStack_101a4 = pfVar13[1];
          fStack_10188 = fStack_101a8 * _DAT_009ab6c0 +
                         fStack_101a4 * _DAT_009ab6d0 + fStack_101a0 * _DAT_009ab6e0;
          fStack_10184 = fStack_101a8 * _DAT_009ab6c4 +
                         fStack_101a4 * _DAT_009ab6d4 + fStack_101a0 * _DAT_009ab6e4;
          fStack_10180 = fStack_101a8 * _DAT_009ab6c8 +
                         fStack_101a4 * _DAT_009ab6d8 + fStack_101a0 * _DAT_009ab6e8;
          fStack_101d8 = fStack_10184 * _DAT_009ab710 +
                         fStack_10180 * _DAT_009ab720 + _DAT_009ab700 * fStack_10188;
          fStack_101d4 = fStack_10188 * _DAT_009ab704 +
                         fStack_10184 * _DAT_009ab714 + fStack_10180 * _DAT_009ab724;
          fStack_101d0 = fStack_10188 * _DAT_009ab708 +
                         fStack_10184 * _DAT_009ab718 + fStack_10180 * _DAT_009ab728;
          FUN_00537890(&fStack_101d8);
        }
        else {
          iStack_10144 = iVar14 * 0x1c + *(int *)(iStack_c + 4);
          *piStack_8 = *piStack_8 + 1;
          puVar9 = (undefined4 *)(iVar19 + 0xc + iStack_14);
          uStack_10140 = 0;
          *puVar9 = 0;
          uStack_1013c = 0;
          puVar9[1] = 0;
          uStack_10138 = 0;
          puVar9[2] = 0;
          *(undefined4 *)(iVar19 + 0x24 + iStack_14) = 0;
          if (unaff_retaddr != 0) {
            uStack_10150 = 0;
            uStack_1014c = 0;
            uStack_10148 = 0;
            iVar10 = iVar19;
            uVar15 = unaff_retaddr;
            do {
              puVar9 = (undefined4 *)(iVar10 + 0x28 + iStack_14);
              *puVar9 = 0;
              puVar9[1] = 0;
              puVar9[2] = 0;
              iVar10 = iVar10 + 0xc;
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
          iVar10 = 0;
          fStack_101c4 = 0.0;
          fStack_101c0 = 0.0;
          fStack_101bc = 0.0;
          uStack_101c8 = 0;
          iStack_10198 = iVar19;
          for (uStack_101cc = 0;
              ((uVar15 = uStack_4, *(int *)(iStack_10144 + 0x10) != 0 &&
               (uStack_101cc <
                (uint)((*(int *)(iStack_10144 + 0x14) - *(int *)(iStack_10144 + 0x10)) / 0x12))) &&
              (uStack_101cc < unaff_retaddr)); uStack_101cc = uStack_101cc + 1) {
            pfVar1 = (float *)(iStack_10198 + 0x28 + iStack_14);
            puVar17 = (ushort *)(*(int *)(iStack_10144 + 0x10) + uStack_101c8);
            pfVar13 = (float *)(puVar17 + 3);
            *pfVar1 = *pfVar13;
            pfVar1[1] = *(float *)(puVar17 + 5);
            pfVar1[2] = *(float *)(puVar17 + 7);
            if (*(int *)(*(int *)(param_1 + 0x298) + 0x50) == 1) {
              pfVar1 = (float *)((uint)*puVar17 * 0xe8 + 0x48 + *DAT_009ab668);
              fStack_101ac = *(float *)(puVar17 + 1);
              fStack_10120 = pfVar1[2] * *pfVar13 +
                             pfVar1[6] * *(float *)(puVar17 + 5) +
                             pfVar1[10] * *(float *)(puVar17 + 7) + pfVar1[0xe];
              fStack_1011c = (*pfVar1 * *pfVar13 +
                              pfVar1[4] * *(float *)(puVar17 + 5) +
                              pfVar1[8] * *(float *)(puVar17 + 7) + pfVar1[0xc]) * fStack_101ac;
              fStack_101c4 = fStack_1011c + fStack_101c4;
              fStack_101c0 = (pfVar1[1] * *pfVar13 +
                              pfVar1[5] * *(float *)(puVar17 + 5) +
                              pfVar1[9] * *(float *)(puVar17 + 7) + pfVar1[0xd]) * fStack_101ac +
                             fStack_101c0;
              fStack_101bc = fStack_10120 * fStack_101ac + fStack_101bc;
            }
            if (uStack_101c8 < 0x36) {
              *(undefined4 *)(iStack_14 + (iStack_1019c + uStack_101cc) * 4) =
                   *(undefined4 *)(puVar17 + 1);
            }
            uVar11 = 0;
            if (*(int *)(param_1 + 0x704 + uStack_4 * 4) != 0) {
              puVar16 = (uint *)(uStack_4 * 0x70 + 0x2a4 + param_1);
              do {
                if (*puVar16 == (uint)*puVar17) break;
                uVar11 = uVar11 + 1;
                puVar16 = puVar16 + 1;
              } while (uVar11 < *(uint *)(param_1 + 0x704 + uStack_4 * 4));
            }
            uVar3 = *(uint *)(param_1 + 0x704 + uStack_4 * 4);
            if (uVar11 == uVar3) {
              *(uint *)(param_1 + 0x2a4 + (uStack_4 * 0x1c + uVar3) * 4) = (uint)*puVar17;
              piVar20 = (int *)(param_1 + 0x704 + uStack_4 * 4);
              *piVar20 = *piVar20 + 1;
            }
            puVar16 = (uint *)(iVar19 + 0x24 + iStack_14);
            *puVar16 = *puVar16 | uVar11 * 3 + 3 << ((byte)iVar10 & 0x1f);
            if (0x1c < *(uint *)(param_1 + 0x704 + uStack_4 * 4)) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_10110,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_100f4,"");
              iVar25 = FUN_005821a0(4,abStack_100f4,0,abStack_10110);
              iVar14 = 0x1c;
              pcVar23 = " is not supported in vertex shader! max is = ";
              pvVar22 = (void *)(param_1 + 0x704);
              pcVar21 = " :";
              pbVar12 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                        (iVar25 + 0x40),"lod = ");
              pbVar12 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                  (pbVar12,uVar15);
              pbVar12 = std::operator<<(pbVar12,pcVar21);
              pbVar12 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                  (pbVar12,pvVar22);
              pbVar12 = std::operator<<(pbVar12,pcVar23);
              std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar12,iVar14);
              FUN_00582270();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_100f4);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_10110);
            }
            uStack_101c8 = uStack_101c8 + 0x12;
            iStack_10198 = iStack_10198 + 0xc;
            iVar10 = iVar10 + 8;
            iVar25 = iStack_1016c;
          }
          pfVar13 = (float *)(puVar24 + iVar25);
          fVar26 = pfVar13[3];
          fVar18 = pfVar13[4];
          fStack_101dc = pfVar13[5];
          if (*(int *)(*(int *)(param_1 + 0x298) + 0x50) == 1) {
            fStack_101b8 = pfVar13[3];
            fStack_101b4 = pfVar13[4];
            fStack_101b0 = pfVar13[5];
            fStack_10178 = fStack_101b8 * _DAT_009ab6c0 +
                           fStack_101b4 * _DAT_009ab6d0 + fStack_101b0 * _DAT_009ab6e0;
            fStack_10174 = fStack_101b8 * _DAT_009ab6c4 +
                           fStack_101b4 * _DAT_009ab6d4 + fStack_101b0 * _DAT_009ab6e4;
            fStack_10170 = fStack_101b8 * _DAT_009ab6c8 +
                           fStack_101b4 * _DAT_009ab6d8 + fStack_101b0 * _DAT_009ab6e8;
            fVar26 = _DAT_009ab710 * fStack_10174 +
                     _DAT_009ab720 * fStack_10170 + _DAT_009ab700 * fStack_10178;
            fVar18 = fStack_10178 * _DAT_009ab704 +
                     fStack_10174 * _DAT_009ab714 + fStack_10170 * _DAT_009ab724;
            fStack_101dc = fStack_10178 * _DAT_009ab708 +
                           fStack_10174 * _DAT_009ab718 + fStack_10170 * _DAT_009ab728;
          }
          else {
            fStack_101c4 = *pfVar13;
            fStack_101c0 = pfVar13[1];
            fStack_101bc = pfVar13[2];
          }
          pfVar13 = (float *)(iVar19 + 0x18 + iStack_14);
          *pfVar13 = fVar26;
          pfVar13[1] = fVar18;
          pfVar13[2] = fStack_101dc;
          *(undefined4 *)(iVar19 + iStack_14) = *(undefined4 *)(puVar24 + iVar25 + 0x18);
          *(undefined4 *)(iVar19 + 4 + iStack_14) = *(undefined4 *)(puVar24 + iVar25 + 0x1c);
          FUN_00537890(&fStack_101c4);
          iVar10 = iStack_10;
        }
        iStack_1019c = iStack_1019c + 0x10;
        iStack_1016c = iVar25 + 0x20;
        iVar19 = iVar19 + 0x40;
        iStack_1017c = iStack_1017c + -1;
      } while (iStack_1017c != 0);
    }
    (**(code **)(**(int **)(iVar10 + 0x24) + 0x10))(1);
    (**(code **)(**(int **)(iVar10 + 0x94) + 0x10))(1);
    if (*(int **)(iVar10 + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(iVar10 + 0x24) + 4))();
      *(undefined4 *)(iVar10 + 0x24) = 0;
    }
    *(undefined4 **)(iVar10 + 0x24) = *(undefined4 **)(iVar10 + 0x94);
    (**(code **)**(undefined4 **)(iVar10 + 0x94))();
    if (*(int **)(iVar10 + 0x94) != (int *)0x0) {
      (**(code **)(**(int **)(iVar10 + 0x94) + 4))();
      *(undefined4 *)(iVar10 + 0x94) = 0;
    }
    iVar10 = 0x1000;
    piVar20 = aiStack_2c + 4;
    do {
      if (piVar20[-4] != 0) {
        FUN_0045bb60(piVar20[-4]);
      }
      iVar10 = iVar10 + -1;
      piVar20[-4] = 0;
      piVar20[-3] = 0;
      piVar20[-2] = 0;
      piVar20 = piVar20 + -4;
    } while (iVar10 != 0);
  }
  return;
}


