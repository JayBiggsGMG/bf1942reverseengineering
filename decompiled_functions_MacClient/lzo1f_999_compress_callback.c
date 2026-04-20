/*
 * Program: Battlefield 1942
 * Function: _lzo1f_999_compress_callback
 * Entry: 003828f8
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00382aac) */

undefined8
_lzo1f_999_compress_callback
          (uint param_1,int param_2,undefined1 *param_3,undefined4 *param_4,int param_5,
          code *param_6,ulonglong param_7)

{
  uint uVar1;
  int iVar3;
  undefined8 uVar2;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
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
  undefined1 *local_7c;
  int local_68;
  uint local_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  
  iStack0000001c = param_2;
  puStack00000024 = param_4;
  iVar3 = _lzo_assert(1);
  if (iVar3 == 0) {
    uVar2 = 0xffffffffffffffff;
  }
  else {
    local_8c = param_1 + iStack0000001c;
    local_b0 = 0;
    uVar7 = 0;
    local_54 = 0;
    local_58 = 0;
    local_5c = 0;
    local_60 = 0;
    local_64 = 0;
    local_94 = param_1;
    local_90 = param_1;
    local_84 = param_6;
    uVar2 = FUN_003822a8(&local_b0,param_5,0,0,0);
    if ((int)uVar2 == 0) {
      if ((param_7 & 0xffffffff) != 0) {
        *(int *)(param_5 + 0xc) = (int)param_7;
      }
      uVar2 = FUN_0038236c(&local_b0,param_5,0,0);
      if ((int)uVar2 == 0) {
        uVar2 = 0;
        uVar6 = param_1;
        puVar5 = param_3;
LAB_00382e48:
        uVar1 = local_a4;
        uVar8 = local_a8;
        if (local_ac != 0) {
          iVar3 = -1;
          iVar4 = 0;
          if (local_94 - local_ac < param_1) {
            ___msl_assertion_failed
                      ("c->ip - c->look >= in","lzo1f_9x.c",s_lzo1f_999_compress_callback_009253f0,
                       0xc2);
          }
          if (uVar7 == 0) {
            uVar6 = local_94 - local_ac;
          }
          iVar9 = uVar6 + uVar7;
          if (iVar9 != local_94 - local_ac) {
            ___msl_assertion_failed
                      ("ii + lit == c->ip - c->look","lzo1f_9x.c",
                       s_lzo1f_999_compress_callback_009253f0,0xc5);
          }
          if (*(uint *)(param_5 + 0x28) != (uint)*(byte *)(local_94 - local_ac)) {
            ___msl_assertion_failed
                      ("swd->b_char == *(c->ip - c->look)","lzo1f_9x.c",
                       s_lzo1f_999_compress_callback_009253f0,0xc6);
          }
          if (uVar8 < 3) {
            uVar8 = 0;
          }
          else {
            if ((local_94 - local_ac) - uVar1 < param_1) {
              ___msl_assertion_failed
                        ("c->ip - c->look - m_off >= in","lzo1f_9x.c",
                         s_lzo1f_999_compress_callback_009253f0,0xcf);
            }
            if (local_94 <= ((local_94 - local_ac) - uVar1) + uVar8) {
              ___msl_assertion_failed
                        ("c->ip - c->look - m_off + m_len < c->ip","lzo1f_9x.c",
                         s_lzo1f_999_compress_callback_009253f0,0xd0);
            }
            iVar3 = _lzo_memcmp(local_94 - local_ac,(local_94 - local_ac) - uVar1,uVar8);
            if (iVar3 != 0) {
              ___msl_assertion_failed
                        ("lzo_memcmp(c->ip - c->look, c->ip - c->look - m_off, m_len) == 0",
                         "lzo1f_9x.c",s_lzo1f_999_compress_callback_009253f0,0xd2);
            }
            if (uVar7 < 3) {
              iVar3 = 1;
            }
            else if (uVar7 == 3) {
              iVar3 = 3;
            }
            else {
              iVar3 = 1;
              if (uVar7 == 0x1f) {
                iVar3 = 3;
              }
            }
          }
          if (((uVar8 != 0) && (-1 < iVar3)) && (uVar8 < local_ac)) {
            iVar4 = FUN_0038236c(&local_b0,param_5,1,0);
            if (iVar4 != 0) {
              ___msl_assertion_failed
                        ("r == 0","lzo1f_9x.c",s_lzo1f_999_compress_callback_009253f0,0xe2);
            }
            if (local_ac == 0) {
              ___msl_assertion_failed
                        ("c->look > 0","lzo1f_9x.c",s_lzo1f_999_compress_callback_009253f0,0xe3);
            }
            if (((uVar8 < 9) && (uVar1 < 0x801)) && (0x800 < local_a4)) {
              iVar3 = iVar3 + 1;
            }
            else if (((local_a8 < 9) && (local_a4 < 0x801)) && (0x800 < uVar1)) {
              if (0 < iVar3) {
                iVar3 = iVar3 + -1;
              }
            }
            else if ((((uVar8 == 3) && (local_a8 == 3)) && (local_a4 < 0x1001)) &&
                    ((0x800 < uVar1 && (0 < iVar3)))) {
              iVar3 = iVar3 + -1;
            }
            if (uVar8 + iVar3 <= local_a8) {
              local_68 = local_68 + 1;
              iVar3 = _lzo_memcmp(local_94 - local_ac,(local_94 - local_ac) - local_a4);
              if (iVar3 != 0) {
                ___msl_assertion_failed
                          ("lzo_memcmp(c->ip - c->look, c->ip - c->look - m_off, m_len) == 0",
                           "lzo1f_9x.c",s_lzo1f_999_compress_callback_009253f0,0x100);
              }
              uVar7 = uVar7 + 1;
              if (uVar6 + uVar7 != local_94 - local_ac) {
                ___msl_assertion_failed
                          ("ii + lit == c->ip - c->look","lzo1f_9x.c",
                           s_lzo1f_999_compress_callback_009253f0,0x103);
              }
              goto LAB_00382e48;
            }
            iVar4 = 1;
            if (iVar9 + 1 != local_94 - local_ac) {
              ___msl_assertion_failed
                        ("ii + lit + 1 == c->ip - c->look","lzo1f_9x.c",
                         s_lzo1f_999_compress_callback_009253f0,0x109);
            }
            if (uVar8 == 0) {
              ___msl_assertion_failed
                        ("m_len > 0","lzo1f_9x.c",s_lzo1f_999_compress_callback_009253f0,0x10b);
            }
          }
          if (iVar9 + iVar4 != local_94 - local_ac) {
            ___msl_assertion_failed
                      ("ii + lit + ahead == c->ip - c->look","lzo1f_9x.c",
                       s_lzo1f_999_compress_callback_009253f0,0x10d);
          }
          if (uVar8 == 0) {
            uVar7 = uVar7 + 1;
            iVar3 = FUN_0038236c(&local_b0,param_5,1,0);
            if (iVar3 != 0) {
              ___msl_assertion_failed
                        ("r == 0","lzo1f_9x.c",s_lzo1f_999_compress_callback_009253f0,0x115);
            }
          }
          else {
            if (uVar7 == 0) {
              local_64 = (uint)uVar2;
              local_60 = local_64;
            }
            else {
              puVar5 = (undefined1 *)FUN_003827ac(puVar5,uVar6,uVar7,param_3);
              local_64 = uVar7;
              local_60 = uVar8;
              uVar7 = 0;
            }
            puVar5 = (undefined1 *)FUN_003825c4(&local_b0,puVar5,uVar8,uVar1);
            iVar3 = FUN_0038236c(&local_b0,param_5,uVar8,iVar4 + 1);
            if (iVar3 != 0) {
              ___msl_assertion_failed
                        ("r == 0","lzo1f_9x.c",s_lzo1f_999_compress_callback_009253f0,0x127);
            }
          }
          local_7c = (undefined1 *)((int)puVar5 - (int)param_3);
          goto LAB_00382e48;
        }
        if (uVar7 != 0) {
          puVar5 = (undefined1 *)FUN_003827ac(puVar5,uVar6,uVar7,param_3);
        }
        *puVar5 = 0xe1;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5 = puVar5 + (3 - (int)param_3);
        local_7c = puVar5;
        if (local_80 != iStack0000001c) {
          ___msl_assertion_failed
                    ("c->textsize == in_len","lzo1f_9x.c",s_lzo1f_999_compress_callback_009253f0,
                     0x139);
        }
        *puStack00000024 = puVar5;
        if (local_84 != (code *)0x0) {
          (*local_84)(local_80,local_7c);
        }
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


