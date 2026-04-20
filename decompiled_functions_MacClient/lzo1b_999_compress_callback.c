/*
 * Program: Battlefield 1942
 * Function: _lzo1b_999_compress_callback
 * Entry: 003767a4
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00376c90) */

undefined8
_lzo1b_999_compress_callback
          (undefined1 *param_1,int param_2,undefined1 *param_3,undefined4 *param_4,int param_5,
          code *param_6,ulonglong param_7)

{
  undefined1 uVar1;
  char *pcVar2;
  int iVar4;
  undefined8 uVar3;
  int iVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iStack0000001c;
  undefined4 *puStack00000024;
  undefined4 local_b0;
  uint local_ac;
  uint local_a8;
  char *local_a4;
  undefined1 *local_94;
  undefined1 *local_90;
  undefined1 *local_8c;
  code *local_84;
  int local_80;
  undefined1 *local_7c;
  int local_68;
  uint local_64;
  int local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  
  iStack0000001c = param_2;
  puStack00000024 = param_4;
  iVar4 = _lzo_assert(1);
  if (iVar4 == 0) {
    uVar3 = 0xffffffffffffffff;
  }
  else {
    local_8c = param_1 + iStack0000001c;
    local_b0 = 0;
    uVar9 = 0;
    local_54 = 0;
    local_58 = 0;
    local_5c = 0;
    local_60 = 0;
    local_64 = 0;
    local_94 = param_1;
    local_90 = param_1;
    local_84 = param_6;
    uVar3 = FUN_00376254(&local_b0,param_5,0,0,0);
    if ((int)uVar3 == 0) {
      if ((param_7 & 0xffffffff) != 0) {
        *(int *)(param_5 + 0xc) = (int)param_7;
      }
      uVar3 = FUN_00376318(&local_b0,param_5,0,0);
      if ((int)uVar3 == 0) {
        uVar7 = ZEXT48("1fk\n");
        puVar8 = param_1;
        puVar6 = param_3;
LAB_00376d84:
        pcVar2 = local_a4;
        uVar10 = local_a8;
        if (local_ac != 0) {
          iVar4 = -1;
          iVar5 = 0;
          if (local_94 + -local_ac < param_1) {
            ___msl_assertion_failed
                      ("c->ip - c->look >= in","lzo1b_9x.c",s_lzo1b_999_compress_callback_00925194,
                       0xb5);
          }
          if (uVar9 == 0) {
            puVar8 = local_94 + -local_ac;
          }
          puVar11 = puVar8 + uVar9;
          if (puVar11 != local_94 + -local_ac) {
            ___msl_assertion_failed
                      ("ii + lit == c->ip - c->look","lzo1b_9x.c",
                       s_lzo1b_999_compress_callback_00925194,0xb8);
          }
          if (*(uint *)(param_5 + 0x28) != (uint)(byte)local_94[-local_ac]) {
            ___msl_assertion_failed
                      ("swd->b_char == *(c->ip - c->look)","lzo1b_9x.c",
                       s_lzo1b_999_compress_callback_00925194,0xb9);
          }
          if ((uVar10 < 3) ||
             ((uVar10 < 4 &&
              ("cationServices.framework/Versions/A/Frameworks/CoreGraphics.framework/Versions/A/CoreGraphics"
               < pcVar2)))) {
            uVar10 = 0;
          }
          else {
            if (local_94 + (-(int)pcVar2 - local_ac) < param_1) {
              ___msl_assertion_failed
                        ("c->ip - c->look - m_off >= in","lzo1b_9x.c",
                         s_lzo1b_999_compress_callback_00925194,0xc2);
            }
            if (local_94 <= local_94 + uVar10 + (-(int)pcVar2 - local_ac)) {
              ___msl_assertion_failed
                        ("c->ip - c->look - m_off + m_len < c->ip","lzo1b_9x.c",
                         s_lzo1b_999_compress_callback_00925194,0xc3);
            }
            iVar4 = _lzo_memcmp((int)local_94 - local_ac,((int)local_94 - local_ac) - (int)pcVar2,
                                uVar10);
            if (iVar4 != 0) {
              ___msl_assertion_failed
                        ("lzo_memcmp(c->ip - c->look, c->ip - c->look - m_off, m_len) == 0",
                         "lzo1b_9x.c",s_lzo1b_999_compress_callback_00925194,0xc5);
            }
            if (uVar9 == 0) {
              iVar4 = (int)(local_64 - 3 | 3 - local_64) >> 0x1f;
            }
            else if ((uVar9 == 1) && (local_64 == 3)) {
              iVar4 = -1;
            }
            else {
              iVar4 = 1;
            }
          }
          if (uVar10 == 0) {
            iVar4 = -1;
          }
          if ((-1 < iVar4) && (uVar10 < local_ac)) {
            if (uVar10 == 0) {
              ___msl_assertion_failed
                        (uVar7 - 0x998,"lzo1b_9x.c",s_lzo1b_999_compress_callback_00925194,0xf2);
            }
            iVar5 = FUN_00376318(&local_b0,param_5,1,0);
            if (iVar5 != 0) {
              ___msl_assertion_failed
                        ("r == 0","lzo1b_9x.c",s_lzo1b_999_compress_callback_00925194,0xf5);
            }
            if (local_ac == 0) {
              ___msl_assertion_failed
                        ("c->look > 0","lzo1b_9x.c",s_lzo1b_999_compress_callback_00925194,0xf6);
            }
            if (((uVar10 < 9) &&
                (pcVar2 < 
                 "ationServices.framework/Versions/A/Frameworks/CoreGraphics.framework/Versions/A/CoreGraphics"
                )) && ("cationServices.framework/Versions/A/Frameworks/CoreGraphics.framework/Versions/A/CoreGraphics"
                       < local_a4)) {
              iVar4 = iVar4 + 1;
            }
            if (uVar10 + iVar4 <= local_a8) {
              local_68 = local_68 + 1;
              iVar4 = _lzo_memcmp((int)local_94 - local_ac,
                                  ((int)local_94 - local_ac) - (int)local_a4);
              if (iVar4 != 0) {
                ___msl_assertion_failed
                          ("lzo_memcmp(c->ip - c->look, c->ip - c->look - m_off, m_len) == 0",
                           "lzo1b_9x.c",s_lzo1b_999_compress_callback_00925194,0x103);
              }
              uVar9 = uVar9 + 1;
              if (puVar8 + uVar9 != local_94 + -local_ac) {
                ___msl_assertion_failed
                          ("ii + lit == c->ip - c->look","lzo1b_9x.c",
                           s_lzo1b_999_compress_callback_00925194,0x106);
              }
              goto LAB_00376d84;
            }
            iVar5 = 1;
            if (puVar11 + 1 != local_94 + -local_ac) {
              ___msl_assertion_failed
                        ("ii + lit + 1 == c->ip - c->look","lzo1b_9x.c",
                         s_lzo1b_999_compress_callback_00925194,0x10c);
            }
            if (uVar10 == 0) {
              ___msl_assertion_failed
                        (uVar7 - 0x998,"lzo1b_9x.c",s_lzo1b_999_compress_callback_00925194,0x10e);
            }
          }
          if (puVar11 + iVar5 != local_94 + -local_ac) {
            ___msl_assertion_failed
                      ("ii + lit + ahead == c->ip - c->look","lzo1b_9x.c",
                       s_lzo1b_999_compress_callback_00925194,0x110);
          }
          if (uVar10 == 0) {
            uVar9 = uVar9 + 1;
            iVar4 = FUN_00376318(&local_b0,param_5,1,0);
            if (iVar4 != 0) {
              ___msl_assertion_failed
                        ("r == 0","lzo1b_9x.c",s_lzo1b_999_compress_callback_00925194,0x118);
            }
          }
          else {
            if (uVar9 == 0) {
              local_64 = 0;
            }
            else {
              if ((uVar9 == 1) && (local_64 == 3)) {
                if ((int)(uint)(byte)puVar6[-2] >> 5 != 2) {
                  ___msl_assertion_failed
                            ("(op[-2] >> M2O_BITS) == (M2_MARKER >> M2O_BITS)","lzo1b_9x.c",
                             s_lzo1b_999_compress_callback_00925194,0x123);
                }
                puVar6[-2] = puVar6[-2] & 0x1f;
                uVar1 = *puVar8;
                puVar8 = puVar8 + 1;
                *puVar6 = uVar1;
                puVar6 = puVar6 + 1;
                if (puVar8 + iVar5 != local_94 + -local_ac) {
                  ___msl_assertion_failed
                            ("ii + ahead == c->ip - c->look","lzo1b_9x.c",
                             s_lzo1b_999_compress_callback_00925194,0x128);
                }
                local_60 = local_60 + 1;
              }
              else {
                puVar6 = (undefined1 *)__lzo1b_store_run(puVar6,puVar8,uVar9);
              }
              local_64 = uVar10;
              if (0x117 < uVar9) {
                local_64 = 0;
              }
              uVar9 = 0;
            }
            puVar6 = (undefined1 *)FUN_00376570(&local_b0,puVar6,uVar10,pcVar2);
            iVar4 = FUN_00376318(&local_b0,param_5,uVar10,iVar5 + 1);
            if (iVar4 != 0) {
              ___msl_assertion_failed
                        ("r == 0","lzo1b_9x.c",s_lzo1b_999_compress_callback_00925194,0x13b);
            }
          }
          local_7c = (undefined1 *)((int)puVar6 - (int)param_3);
          goto LAB_00376d84;
        }
        if (uVar9 != 0) {
          puVar6 = (undefined1 *)__lzo1b_store_run(puVar6,puVar8,uVar9);
        }
        *puVar6 = 0x21;
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar6 = puVar6 + (3 - (int)param_3);
        local_7c = puVar6;
        if (local_80 != iStack0000001c) {
          ___msl_assertion_failed
                    ("c->textsize == in_len","lzo1b_9x.c",s_lzo1b_999_compress_callback_00925194,
                     0x14d);
        }
        *puStack00000024 = puVar6;
        if (local_84 != (code *)0x0) {
          (*local_84)(local_80,local_7c);
        }
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}


