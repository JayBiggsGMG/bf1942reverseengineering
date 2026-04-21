/*
 * Program: Battlefield 1942
 * Function: _lzo1c_999_compress_callback
 * Entry: 00380444
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00380980) */

undefined8
_lzo1c_999_compress_callback
          (ulonglong param_1,int param_2,undefined1 *param_3,undefined4 *param_4,int param_5,
          code *param_6,ulonglong param_7)

{
  int iVar2;
  undefined8 uVar1;
  undefined1 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  int iStack0000001c;
  undefined4 *puStack00000024;
  undefined4 local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_a4;
  uint local_a0;
  int local_9c;
  code *local_94;
  int local_90;
  undefined1 *local_8c;
  int local_78;
  int local_74;
  undefined1 *local_70;
  int local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  
  iStack0000001c = param_2;
  puStack00000024 = param_4;
  iVar2 = _lzo_assert(1);
  if (iVar2 == 0) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    local_a4 = (uint)param_1;
    local_9c = local_a4 + iStack0000001c;
    local_70 = param_3 + 1;
    local_c0 = 0;
    uVar7 = 0;
    local_60 = 0;
    local_64 = 0;
    local_68 = 0;
    local_6c = 0;
    local_74 = 0;
    local_a0 = local_a4;
    local_94 = param_6;
    uVar1 = FUN_0037feec(&local_c0,param_5,0,0,0);
    if ((int)uVar1 == 0) {
      if ((param_7 & 0xffffffff) != 0) {
        *(int *)(param_5 + 0xc) = (int)param_7;
      }
      uVar1 = FUN_0037ffb0(&local_c0,param_5,0,0);
      if ((int)uVar1 == 0) {
        uVar4 = ZEXT48("unknown");
        uVar5 = param_1;
        puVar3 = param_3;
LAB_00380b18:
        if ((ulonglong)local_bc != 0) {
          lVar10 = -1;
          uVar8 = (ulonglong)local_b8;
          lVar11 = 0;
          uVar9 = (ulonglong)local_b4;
          if (((ulonglong)local_a4 - (ulonglong)local_bc & 0xffffffff) < (param_1 & 0xffffffff)) {
            ___msl_assertion_failed
                      ("c->ip - c->look >= in","lzo1c_9x.c",s_lzo1c_999_compress_callback_0092531c,
                       0xb7);
          }
          if ((uVar7 & 0xffffffff) == 0) {
            uVar5 = (ulonglong)local_a4 - (ulonglong)local_bc;
          }
          uVar12 = uVar5 + uVar7;
          if ((uVar12 & 0xffffffff) != ((ulonglong)local_a4 - (ulonglong)local_bc & 0xffffffff)) {
            ___msl_assertion_failed
                      ("ii + lit == c->ip - c->look","lzo1c_9x.c",
                       s_lzo1c_999_compress_callback_0092531c,0xba);
          }
          if (*(uint *)(param_5 + 0x28) != (uint)*(byte *)(local_a4 - local_bc)) {
            ___msl_assertion_failed
                      ("swd->b_char == *(c->ip - c->look)","lzo1c_9x.c",
                       s_lzo1c_999_compress_callback_0092531c,0xbb);
          }
          if ((uVar8 < 3) || ((uVar8 < 4 && (0x2000 < uVar9)))) {
            uVar8 = 0;
          }
          else {
            if ((((ulonglong)local_a4 - (ulonglong)local_bc) - uVar9 & 0xffffffff) <
                (param_1 & 0xffffffff)) {
              ___msl_assertion_failed
                        ("c->ip - c->look - m_off >= in","lzo1c_9x.c",
                         s_lzo1c_999_compress_callback_0092531c,0xc4);
            }
            if ((ulonglong)local_a4 <=
                ((((ulonglong)local_a4 - (ulonglong)local_bc) - uVar9) + uVar8 & 0xffffffff)) {
              ___msl_assertion_failed
                        ("c->ip - c->look - m_off + m_len < c->ip","lzo1c_9x.c",
                         s_lzo1c_999_compress_callback_0092531c,0xc5);
            }
            iVar2 = _lzo_memcmp((ulonglong)local_a4 - (ulonglong)local_bc,
                                ((ulonglong)local_a4 - (ulonglong)local_bc) - uVar9,uVar8);
            if (iVar2 != 0) {
              ___msl_assertion_failed
                        ("lzo_memcmp(c->ip - c->look, c->ip - c->look - m_off, m_len) == 0",
                         "lzo1c_9x.c",s_lzo1c_999_compress_callback_0092531c,199);
            }
            if ((uVar7 & 0xffffffff) == 0) {
              if ((local_74 == 3) || (puVar3 == local_70)) {
                lVar10 = 0;
              }
              else {
                lVar10 = -1;
              }
            }
            else if (((uVar7 & 0xffffffff) == 1) && (local_74 == 3)) {
              lVar10 = -1;
            }
            else if (((uVar7 & 0xffffffff) == 3) && (puVar3 == local_70)) {
              lVar10 = -1;
            }
            else if (((uVar7 & 0xffffffff) < 3) && (puVar3 == local_70)) {
              lVar10 = 0;
            }
            else {
              lVar10 = 1;
            }
          }
          if (uVar8 == 0) {
            lVar10 = -1;
          }
          if ((-1 < (int)lVar10) && (uVar8 < local_bc)) {
            if (uVar8 == 0) {
              ___msl_assertion_failed
                        (uVar4 + 0x59c8,"lzo1c_9x.c",s_lzo1c_999_compress_callback_0092531c,0xf8);
            }
            iVar2 = FUN_0037ffb0(&local_c0,param_5,1,0);
            if (iVar2 != 0) {
              ___msl_assertion_failed
                        ("r == 0","lzo1c_9x.c",s_lzo1c_999_compress_callback_0092531c,0xfb);
            }
            if (local_bc == 0) {
              ___msl_assertion_failed
                        ("c->look > 0","lzo1c_9x.c",s_lzo1c_999_compress_callback_0092531c,0xfc);
            }
            if (((uVar8 < 9) &&
                (uVar9 < ZEXT48(
                               "ationServices.framework/Versions/A/Frameworks/CoreGraphics.framework/Versions/A/CoreGraphics"
                               ))) && (0x2000 < local_b4)) {
              lVar10 = lVar10 + 1;
            }
            if ((uVar8 + lVar10 & 0xffffffff) <= (ulonglong)local_b8) {
              local_78 = local_78 + 1;
              iVar2 = _lzo_memcmp(local_a4 - local_bc,(local_a4 - local_bc) - local_b4);
              if (iVar2 != 0) {
                ___msl_assertion_failed
                          ("lzo_memcmp(c->ip - c->look, c->ip - c->look - m_off, m_len) == 0",
                           "lzo1c_9x.c",s_lzo1c_999_compress_callback_0092531c,0x109);
              }
              uVar7 = uVar7 + 1;
              if ((uVar5 + uVar7 & 0xffffffff) !=
                  ((ulonglong)local_a4 - (ulonglong)local_bc & 0xffffffff)) {
                ___msl_assertion_failed
                          ("ii + lit == c->ip - c->look","lzo1c_9x.c",
                           s_lzo1c_999_compress_callback_0092531c,0x10c);
              }
              goto LAB_00380b18;
            }
            lVar11 = 1;
            if ((uVar12 + 1 & 0xffffffff) !=
                ((ulonglong)local_a4 - (ulonglong)local_bc & 0xffffffff)) {
              ___msl_assertion_failed
                        ("ii + lit + 1 == c->ip - c->look","lzo1c_9x.c",
                         s_lzo1c_999_compress_callback_0092531c,0x112);
            }
            if (uVar8 == 0) {
              ___msl_assertion_failed
                        (uVar4 + 0x59c8,"lzo1c_9x.c",s_lzo1c_999_compress_callback_0092531c,0x114);
            }
          }
          if ((uVar12 + lVar11 & 0xffffffff) !=
              ((ulonglong)local_a4 - (ulonglong)local_bc & 0xffffffff)) {
            ___msl_assertion_failed
                      ("ii + lit + ahead == c->ip - c->look","lzo1c_9x.c",
                       s_lzo1c_999_compress_callback_0092531c,0x116);
          }
          if (uVar8 == 0) {
            uVar7 = uVar7 + 1;
            iVar2 = FUN_0037ffb0(&local_c0,param_5,1,0);
            if (iVar2 != 0) {
              ___msl_assertion_failed
                        ("r == 0","lzo1c_9x.c",s_lzo1c_999_compress_callback_0092531c,0x11e);
            }
          }
          else {
            if ((uVar7 & 0xffffffff) == 0) {
              local_74 = 0;
            }
            else {
              if (((uVar7 & 0xffffffff) == 1) && (local_74 == 3)) {
                if ((int)(uint)(byte)puVar3[-2] >> 5 != 2) {
                  ___msl_assertion_failed
                            ("(op[-2] >> M2O_BITS) == (M2_MARKER >> M2O_BITS)","lzo1c_9x.c",
                             s_lzo1c_999_compress_callback_0092531c,0x129);
                }
                puVar3[-2] = puVar3[-2] & 0x1f;
                puVar6 = (undefined1 *)uVar5;
                uVar5 = uVar5 + 1;
                *puVar3 = *puVar6;
                puVar3 = puVar3 + 1;
                if ((uVar5 + lVar11 & 0xffffffff) !=
                    ((ulonglong)local_a4 - (ulonglong)local_bc & 0xffffffff)) {
                  ___msl_assertion_failed
                            ("ii + ahead == c->ip - c->look","lzo1c_9x.c",
                             s_lzo1c_999_compress_callback_0092531c,0x12e);
                }
                local_6c = local_6c + 1;
              }
              else if (((uVar7 & 0xffffffff) < 4) && (puVar3 == local_70)) {
                if ((int)(uint)(byte)local_70[-2] >> 6 != 0) {
                  ___msl_assertion_failed
                            ("(c->m3[-2] >> M3O_BITS) == 0","lzo1c_9x.c",
                             s_lzo1c_999_compress_callback_0092531c,0x133);
                }
                local_70[-2] = local_70[-2] | (byte)((uVar7 & 0xffffffff) << 6);
                do {
                  puVar6 = (undefined1 *)uVar5;
                  uVar7 = uVar7 - 1;
                  uVar5 = uVar5 + 1;
                  *puVar3 = *puVar6;
                  puVar3 = puVar3 + 1;
                } while (uVar7 != 0);
                if ((uVar5 + lVar11 & 0xffffffff) !=
                    ((ulonglong)local_a4 - (ulonglong)local_bc & 0xffffffff)) {
                  ___msl_assertion_failed
                            ("ii + ahead == c->ip - c->look","lzo1c_9x.c",
                             s_lzo1c_999_compress_callback_0092531c,0x136);
                }
                local_68 = local_68 + 1;
                uVar7 = 0;
              }
              else {
                puVar3 = (undefined1 *)__lzo1c_store_run(puVar3,uVar5,uVar7);
              }
              if ((uVar7 & 0xffffffff) < 0x118) {
                local_74 = (int)uVar8;
              }
              else {
                local_74 = 0;
              }
              uVar7 = 0;
            }
            puVar3 = (undefined1 *)FUN_00380208(&local_c0,puVar3,uVar8,uVar9);
            iVar2 = FUN_0037ffb0(&local_c0,param_5,uVar8,lVar11 + 1);
            if (iVar2 != 0) {
              ___msl_assertion_failed
                        ("r == 0","lzo1c_9x.c",s_lzo1c_999_compress_callback_0092531c,0x149);
            }
          }
          local_8c = (undefined1 *)((int)puVar3 - (int)param_3);
          goto LAB_00380b18;
        }
        if ((uVar7 & 0xffffffff) != 0) {
          puVar3 = (undefined1 *)__lzo1c_store_run(puVar3,uVar5,uVar7);
        }
        *puVar3 = 0x21;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3 = puVar3 + (3 - (int)param_3);
        local_8c = puVar3;
        if (local_90 != iStack0000001c) {
          ___msl_assertion_failed
                    ("c->textsize == in_len","lzo1c_9x.c",s_lzo1c_999_compress_callback_0092531c,
                     0x15b);
        }
        *puStack00000024 = puVar3;
        if (local_94 != (code *)0x0) {
          (*local_94)(local_90,local_8c);
        }
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}


