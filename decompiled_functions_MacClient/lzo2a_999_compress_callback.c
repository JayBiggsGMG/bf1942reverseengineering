/*
 * Program: Battlefield 1942
 * Function: _lzo2a_999_compress_callback
 * Entry: 0038eab4
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0038ef9c) */
/* WARNING: Removing unreachable block (ram,0x0038edb8) */
/* WARNING: Removing unreachable block (ram,0x0038f128) */
/* WARNING: Removing unreachable block (ram,0x0038f19c) */
/* WARNING: Removing unreachable block (ram,0x0038ee64) */
/* WARNING: Removing unreachable block (ram,0x0038f32c) */
/* WARNING: Removing unreachable block (ram,0x0038f004) */
/* WARNING: Removing unreachable block (ram,0x0038f3b8) */
/* WARNING: Removing unreachable block (ram,0x0038f078) */

undefined8
_lzo2a_999_compress_callback
          (uint param_1,int param_2,byte *param_3,undefined4 *param_4,int param_5,code *param_6,
          ulonglong param_7)

{
  undefined4 uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar6;
  undefined8 uVar5;
  ulonglong uVar7;
  byte bVar8;
  longlong lVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar17;
  ulonglong uVar16;
  ulonglong uVar18;
  longlong lVar19;
  ulonglong uVar20;
  int iStack0000001c;
  undefined4 *puStack00000024;
  undefined4 local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_94;
  uint local_90;
  int local_8c;
  code *local_84;
  int local_80;
  byte *local_7c;
  int local_74;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  
  pbVar12 = (byte *)0x0;
  uVar14 = 0;
  iStack0000001c = param_2;
  puStack00000024 = param_4;
  iVar6 = _lzo_assert(1);
  if (iVar6 == 0) {
    uVar5 = 0xffffffffffffffff;
  }
  else {
    local_8c = param_1 + iStack0000001c;
    local_b0 = 0;
    local_58 = 0;
    local_5c = 0;
    local_60 = 0;
    local_64 = 0;
    local_94 = param_1;
    local_90 = param_1;
    local_84 = param_6;
    uVar5 = FUN_0038e798(&local_b0,param_5,0,0,0);
    if ((int)uVar5 == 0) {
      if ((param_7 & 0xffffffff) != 0) {
        *(int *)(param_5 + 0xc) = (int)param_7;
      }
      uVar5 = FUN_0038e85c(&local_b0,param_5,0,0);
      if ((int)uVar5 == 0) {
        uVar7 = ZEXT48(".ref2.rend.RenderView.Standard");
        uVar16 = 0;
        pbVar11 = param_3;
        while( true ) {
          uVar4 = local_a4;
          uVar17 = (uint)uVar16;
          if ((ulonglong)local_ac == 0) break;
          uVar13 = (ulonglong)local_a8;
          lVar19 = 0;
          lVar9 = 0;
          if (((uVar13 < 2) || (5 < uVar13)) || (0x100 < local_a4)) {
            if (uVar13 < 10) {
              uVar18 = (ulonglong)(2 < uVar13);
              if (uVar13 < 3) {
                uVar13 = 0;
              }
            }
            else {
              uVar18 = 1;
            }
          }
          else {
            uVar18 = 2;
            lVar19 = 2;
          }
          if (((int)uVar18 == 0) || (local_ac <= uVar13)) {
LAB_0038ee1c:
            if (uVar13 == 0) {
              pbVar10 = pbVar11;
              if ((uVar16 & 0xffffffff) == 0) {
                pbVar10 = pbVar11 + 1;
                pbVar12 = pbVar11;
              }
              uVar13 = uVar16 + 1;
              if (0x20 < (uVar13 & 0xffffffff)) {
                ___msl_assertion_failed
                          ("k <= 32","lzo2a_9x.c",s_lzo2a_999_compress_callback_0092580c,0xda);
              }
              pbVar11 = pbVar10;
              if (7 < (uVar13 & 0xffffffff)) {
                *pbVar12 = (byte)uVar14;
                uVar13 = uVar16 - 7;
                uVar14 = (uVar14 << 0x20) >> 0x28;
                if (uVar13 != 0) {
                  pbVar11 = pbVar10 + 1;
                  pbVar12 = pbVar10;
                }
              }
              uVar16 = uVar13;
              *pbVar11 = (byte)*(undefined4 *)(param_5 + 0x28);
              pbVar11 = pbVar11 + 1;
              local_74 = local_74 + 1;
              iVar6 = FUN_0038e85c(&local_b0,param_5,1,0);
              if (iVar6 != 0) {
                ___msl_assertion_failed
                          ("r == 0","lzo2a_9x.c",s_lzo2a_999_compress_callback_0092580c,0xde);
              }
            }
            else {
              if (uVar13 < 2) {
                ___msl_assertion_failed
                          ("m_len >= M1_MIN_LEN","lzo2a_9x.c",s_lzo2a_999_compress_callback_0092580c
                           ,0xe2);
              }
              if (uVar4 == 0) {
                ___msl_assertion_failed
                          ("m_off > 0","lzo2a_9x.c",s_lzo2a_999_compress_callback_0092580c,0xe3);
              }
              if (0x1fff < uVar4) {
                ___msl_assertion_failed
                          ("m_off <= N","lzo2a_9x.c",s_lzo2a_999_compress_callback_0092580c,0xe4);
              }
              bVar8 = (byte)uVar4;
              if (((uVar13 < 2) || (5 < uVar13)) || (0x100 < uVar4)) {
                if (uVar13 < 3) {
                  ___msl_assertion_failed
                            ("m_len >= 3","lzo2a_9x.c",s_lzo2a_999_compress_callback_0092580c,0x105)
                  ;
                }
                pbVar10 = pbVar11;
                if ((uVar16 & 0xffffffff) == 0) {
                  pbVar10 = pbVar11 + 1;
                  pbVar12 = pbVar11;
                }
                uVar18 = uVar16 + 1;
                uVar14 = uVar14 | (uint)(1 << (uVar17 & 0x3f));
                if (0x20 < (uVar18 & 0xffffffff)) {
                  ___msl_assertion_failed
                            ("k <= 32","lzo2a_9x.c",s_lzo2a_999_compress_callback_0092580c,0x107);
                }
                pbVar11 = pbVar10;
                if (7 < (uVar18 & 0xffffffff)) {
                  *pbVar12 = (byte)uVar14;
                  uVar18 = uVar16 - 7;
                  uVar14 = (uVar14 << 0x20) >> 0x28;
                  if (uVar18 != 0) {
                    pbVar11 = pbVar10 + 1;
                    pbVar12 = pbVar10;
                  }
                }
                pbVar10 = pbVar11;
                if ((uVar18 & 0xffffffff) == 0) {
                  pbVar10 = pbVar11 + 1;
                  pbVar12 = pbVar11;
                }
                uVar16 = uVar18 + 1;
                uVar14 = uVar14 | (uint)(1 << ((uint)uVar18 & 0x3f));
                if (0x20 < (uVar16 & 0xffffffff)) {
                  ___msl_assertion_failed
                            ("k <= 32","lzo2a_9x.c",s_lzo2a_999_compress_callback_0092580c,0x108);
                }
                pbVar11 = pbVar10;
                if (7 < (uVar16 & 0xffffffff)) {
                  *pbVar12 = (byte)uVar14;
                  uVar16 = uVar18 - 7;
                  uVar14 = (uVar14 << 0x20) >> 0x28;
                  if (uVar16 != 0) {
                    pbVar11 = pbVar10 + 1;
                    pbVar12 = pbVar10;
                  }
                }
                if (uVar13 < 10) {
                  *pbVar11 = (byte)((uVar13 - 2 & 0xffffffff) << 5) | bVar8 & 0x1f;
                  pbVar11[1] = (byte)(uVar4 >> 5);
                  pbVar11 = pbVar11 + 2;
                  local_60 = local_60 + 1;
                }
                else {
                  uVar15 = uVar13 - 9;
                  uVar18 = (uVar13 - 10 & 0xffffffff) / 0xff;
                  *pbVar11 = bVar8 & 0x1f;
                  pbVar11[1] = (byte)(uVar4 >> 5);
                  pbVar11 = pbVar11 + 2;
                  if (0xff < (uVar15 & 0xffffffff)) {
                    uVar20 = (uVar18 << 0x20) >> 0x23;
                    lVar19 = uVar18 * -0xff;
                    if (uVar20 == 0) goto LAB_0038f26c;
                    do {
                      *pbVar11 = 0;
                      pbVar11[1] = 0;
                      pbVar11[2] = 0;
                      pbVar11[3] = 0;
                      pbVar11[4] = 0;
                      pbVar11[5] = 0;
                      pbVar11[6] = 0;
                      pbVar11[7] = 0;
                      pbVar11 = pbVar11 + 8;
                      uVar20 = uVar20 - 1;
                    } while (uVar20 != 0);
                    for (uVar18 = uVar18 & 7; uVar18 != 0; uVar18 = uVar18 - 1) {
LAB_0038f26c:
                      *pbVar11 = 0;
                      pbVar11 = pbVar11 + 1;
                    }
                    uVar15 = uVar15 + lVar19;
                  }
                  *pbVar11 = (byte)uVar15;
                  pbVar11 = pbVar11 + 1;
                  local_5c = local_5c + 1;
                }
              }
              else {
                pbVar10 = pbVar11;
                if ((uVar16 & 0xffffffff) == 0) {
                  pbVar10 = pbVar11 + 1;
                  pbVar12 = pbVar11;
                }
                uVar18 = uVar16 + 1;
                uVar14 = uVar14 | (uint)(1 << (uVar17 & 0x3f));
                if (0x20 < (uVar18 & 0xffffffff)) {
                  ___msl_assertion_failed
                            ("k <= 32","lzo2a_9x.c",s_lzo2a_999_compress_callback_0092580c,0xe9);
                }
                pbVar11 = pbVar10;
                if (7 < (uVar18 & 0xffffffff)) {
                  *pbVar12 = (byte)uVar14;
                  uVar18 = uVar16 - 7;
                  uVar14 = (uVar14 << 0x20) >> 0x28;
                  if (uVar18 != 0) {
                    pbVar11 = pbVar10 + 1;
                    pbVar12 = pbVar10;
                  }
                }
                pbVar10 = pbVar11;
                if ((uVar18 & 0xffffffff) == 0) {
                  pbVar10 = pbVar11 + 1;
                  pbVar12 = pbVar11;
                }
                uVar15 = uVar18 + 1;
                if (0x20 < (uVar15 & 0xffffffff)) {
                  ___msl_assertion_failed
                            ("k <= 32","lzo2a_9x.c",s_lzo2a_999_compress_callback_0092580c,0xea);
                }
                pbVar11 = pbVar10;
                if (7 < (uVar15 & 0xffffffff)) {
                  *pbVar12 = (byte)uVar14;
                  uVar15 = uVar18 - 7;
                  uVar14 = (uVar14 << 0x20) >> 0x28;
                  if (uVar15 != 0) {
                    pbVar11 = pbVar10 + 1;
                    pbVar12 = pbVar10;
                  }
                }
                pbVar10 = pbVar11;
                if ((uVar15 & 0xffffffff) == 0) {
                  pbVar10 = pbVar11 + 1;
                  pbVar12 = pbVar11;
                }
                uVar16 = uVar15 + 2;
                uVar14 = uVar14 | (uint)((int)uVar13 + -2 << ((uint)uVar15 & 0x3f));
                if (0x20 < (uVar16 & 0xffffffff)) {
                  ___msl_assertion_failed
                            ("k <= 32","lzo2a_9x.c",s_lzo2a_999_compress_callback_0092580c,0xeb);
                }
                pbVar11 = pbVar10;
                if (7 < (uVar16 & 0xffffffff)) {
                  *pbVar12 = (byte)uVar14;
                  uVar16 = uVar15 - 6;
                  uVar14 = (uVar14 << 0x20) >> 0x28;
                  if (uVar16 != 0) {
                    pbVar11 = pbVar10 + 1;
                    pbVar12 = pbVar10;
                  }
                }
                *pbVar11 = bVar8 - 1;
                pbVar11 = pbVar11 + 1;
                local_64 = local_64 + 1;
              }
              iVar6 = FUN_0038e85c(&local_b0,param_5,uVar13,lVar9 + 1);
              if (iVar6 != 0) {
                ___msl_assertion_failed
                          ("r == 0","lzo2a_9x.c",s_lzo2a_999_compress_callback_0092580c,0x122);
              }
            }
            local_7c = (byte *)((int)pbVar11 - (int)param_3);
          }
          else {
            uVar1 = *(undefined4 *)(param_5 + 0x28);
            iVar6 = FUN_0038e85c(&local_b0,param_5,1,0);
            if (iVar6 != 0) {
              ___msl_assertion_failed
                        ("r == 0","lzo2a_9x.c",s_lzo2a_999_compress_callback_0092580c,0xaa);
            }
            if (local_ac == 0) {
              ___msl_assertion_failed
                        (uVar7 + 0x757c,"lzo2a_9x.c",s_lzo2a_999_compress_callback_0092580c,0xab);
            }
            uVar3 = local_a8;
            if (((1 < uVar13) && (uVar13 < 6)) &&
               ((uVar4 < 0x101 && (((local_a8 < 2 || (5 < local_a8)) || (0x100 < local_a4)))))) {
              uVar18 = uVar18 + lVar19;
            }
            if (((1 < local_a8) && (local_a8 < 6)) && (local_a4 < 0x101)) {
              uVar18 = uVar18 - 1;
            }
            if ((int)uVar18 < 1) {
              uVar18 = 1;
            }
            if ((ulonglong)local_a8 < (uVar13 + uVar18 & 0xffffffff)) {
              lVar9 = 1;
              if (uVar13 == 0) {
                ___msl_assertion_failed
                          ("m_len > 0","lzo2a_9x.c",s_lzo2a_999_compress_callback_0092580c,0xd3);
              }
              goto LAB_0038ee1c;
            }
            local_68 = local_68 + 1;
            uVar13 = (ulonglong)local_a4;
            iVar6 = _lzo_memcmp((ulonglong)local_94 - (ulonglong)local_ac,
                                ((ulonglong)local_94 - (ulonglong)local_ac) - uVar13,local_a8);
            if (iVar6 != 0) {
              ___msl_assertion_failed
                        ("lzo_memcmp(c->ip - c->look, c->ip - c->look - m_off, m_len) == 0",
                         "lzo2a_9x.c",s_lzo2a_999_compress_callback_0092580c,200);
            }
            bVar2 = false;
            if ((2 < uVar3) || ((1 < uVar3 && (uVar13 < 0x101)))) {
              bVar2 = true;
            }
            if (!bVar2) {
              ___msl_assertion_failed
                        ("m_len >= 3 || (m_len >= 2 && m_off <= 256)","lzo2a_9x.c",
                         s_lzo2a_999_compress_callback_0092580c,0xc9);
            }
            pbVar10 = pbVar11;
            if ((uVar16 & 0xffffffff) == 0) {
              pbVar10 = pbVar11 + 1;
              pbVar12 = pbVar11;
            }
            uVar13 = uVar16 + 1;
            if (0x20 < (uVar13 & 0xffffffff)) {
              ___msl_assertion_failed
                        ("k <= 32","lzo2a_9x.c",s_lzo2a_999_compress_callback_0092580c,0xcc);
            }
            pbVar11 = pbVar10;
            if (7 < (uVar13 & 0xffffffff)) {
              *pbVar12 = (byte)uVar14;
              uVar13 = uVar16 - 7;
              uVar14 = (uVar14 << 0x20) >> 0x28;
              if (uVar13 != 0) {
                pbVar11 = pbVar10 + 1;
                pbVar12 = pbVar10;
              }
            }
            *pbVar11 = (byte)uVar1;
            pbVar11 = pbVar11 + 1;
            local_74 = local_74 + 1;
            uVar16 = uVar13;
          }
        }
        pbVar10 = pbVar11;
        if ((uVar16 & 0xffffffff) == 0) {
          pbVar10 = pbVar11 + 1;
          pbVar12 = pbVar11;
        }
        uVar7 = uVar16 + 1;
        uVar14 = uVar14 | (uint)(1 << (uVar17 & 0x3f));
        if (0x20 < (uVar7 & 0xffffffff)) {
          ___msl_assertion_failed
                    ("k <= 32","lzo2a_9x.c",s_lzo2a_999_compress_callback_0092580c,0x12a);
        }
        pbVar11 = pbVar10;
        if (7 < (uVar7 & 0xffffffff)) {
          *pbVar12 = (byte)uVar14;
          uVar7 = uVar16 - 7;
          uVar14 = (uVar14 << 0x20) >> 0x28;
          if (uVar7 != 0) {
            pbVar11 = pbVar10 + 1;
            pbVar12 = pbVar10;
          }
        }
        pbVar10 = pbVar11;
        if ((uVar7 & 0xffffffff) == 0) {
          pbVar10 = pbVar11 + 1;
          pbVar12 = pbVar11;
        }
        uVar16 = uVar7 + 1;
        uVar14 = uVar14 | (uint)(1 << ((uint)uVar7 & 0x3f));
        if (0x20 < (uVar16 & 0xffffffff)) {
          ___msl_assertion_failed("k <= 32","lzo2a_9x.c",s_lzo2a_999_compress_callback_0092580c,299)
          ;
        }
        pbVar11 = pbVar10;
        if (7 < (uVar16 & 0xffffffff)) {
          *pbVar12 = (byte)uVar14;
          uVar16 = uVar7 - 7;
          uVar14 = (uVar14 << 0x20) >> 0x28;
          if (uVar16 != 0) {
            pbVar11 = pbVar10 + 1;
            pbVar12 = pbVar10;
          }
        }
        *pbVar11 = 0x20;
        pbVar11[1] = 0;
        if (7 < (uVar16 & 0xffffffff)) {
          ___msl_assertion_failed
                    ("k < CHAR_BIT","lzo2a_9x.c",s_lzo2a_999_compress_callback_0092580c,0x131);
        }
        if ((uVar16 & 0xffffffff) != 0) {
          uVar7 = uVar14 & (ulonglong)(uint)(1 << ((uint)uVar16 & 0x3f)) - 1;
          if (uVar14 != uVar7) {
            ___msl_assertion_failed
                      ("b == MASKBITS(k)","lzo2a_9x.c",s_lzo2a_999_compress_callback_0092580c,0x134)
            ;
          }
          bVar8 = (byte)uVar7;
          if ((int)(pbVar11 + (2 - (int)pbVar12)) < 2) {
            ___msl_assertion_failed
                      ("op - bitp > 1","lzo2a_9x.c",s_lzo2a_999_compress_callback_0092580c,0x135);
          }
          *pbVar12 = bVar8;
          if ((uint)uVar14 >> ((uint)uVar16 & 0x3f) != 0) {
            ___msl_assertion_failed
                      ("b == 0","lzo2a_9x.c",s_lzo2a_999_compress_callback_0092580c,0x138);
          }
        }
        if (local_80 != iStack0000001c) {
          ___msl_assertion_failed
                    ("c->textsize == in_len","lzo2a_9x.c",s_lzo2a_999_compress_callback_0092580c,
                     0x13c);
        }
        local_7c = pbVar11 + (2 - (int)param_3);
        *puStack00000024 = local_7c;
        if (local_84 != (code *)0x0) {
          (*local_84)(local_80,local_7c);
        }
        uVar5 = 0;
      }
    }
  }
  return uVar5;
}


