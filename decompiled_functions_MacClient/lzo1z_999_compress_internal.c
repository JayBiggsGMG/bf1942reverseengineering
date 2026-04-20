/*
 * Program: Battlefield 1942
 * Function: _lzo1z_999_compress_internal
 * Entry: 0038ce5c
 * Naming: semantic
 */


/* WARNING: Type propagation algorithm not settling */

undefined8
_lzo1z_999_compress_internal
          (byte *param_1,int param_2,undefined1 *param_3,undefined4 *param_4,int param_5,
          undefined8 param_6,undefined8 param_7,code *param_8)

{
  uint *puVar1;
  int iVar4;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  byte *pbVar11;
  byte *pbStack00000018;
  int iStack0000001c;
  undefined4 *puStack00000024;
  uint in_stack_00000038;
  uint in_stack_0000003c;
  uint in_stack_00000040;
  int in_stack_00000044;
  uint in_stack_00000048;
  uint in_stack_0000004c;
  uint local_e0;
  uint local_dc [3];
  uint local_d0;
  uint local_cc [2];
  uint local_c4;
  byte *local_c0;
  byte *local_bc;
  byte *local_b8;
  byte *local_b4;
  undefined1 *local_b0;
  code *local_ac;
  int local_a8;
  undefined1 *local_a4;
  int local_9c;
  int local_98;
  int local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  byte *local_64;
  byte *local_60;
  
  uVar6 = (ulonglong)in_stack_0000004c;
  puVar1 = local_dc + 1;
  pbStack00000018 = param_1;
  iStack0000001c = param_2;
  puStack00000024 = param_4;
  iVar4 = _lzo_assert(1);
  if (iVar4 == 0) {
    uVar2 = 0xffffffffffffffff;
  }
  else {
    if ((int)in_stack_00000038 < 0) {
      in_stack_00000038 = 1;
    }
    if (in_stack_0000003c == 0) {
      in_stack_0000003c = 0x20;
    }
    if (in_stack_00000040 == 0) {
      in_stack_00000040 = 0x20;
    }
    if (in_stack_00000044 == 0) {
      in_stack_00000044 = 0;
    }
    if (in_stack_00000048 == 0) {
      in_stack_00000048 = 0x800;
    }
    local_dc[1] = 0;
    local_b8 = pbStack00000018;
    local_b4 = pbStack00000018 + iStack0000001c;
    local_64 = pbStack00000018;
    uVar7 = 0;
    local_bc = pbStack00000018;
    local_74 = 0;
    local_78 = 0;
    local_7c = 0;
    local_80 = 0;
    local_84 = 0;
    local_68 = 0;
    local_6c = 0;
    local_70 = 0;
    local_88 = 0;
    local_8c = 0;
    local_b0 = param_3;
    local_ac = param_8;
    uVar2 = FUN_0038bdfc(puVar1,param_5,param_6,param_7,uVar6);
    if ((int)uVar2 == 0) {
      if (in_stack_00000048 != 0) {
        *(uint *)(param_5 + 0xc) = in_stack_00000048;
      }
      if (in_stack_00000044 != 0) {
        *(int *)(param_5 + 0x10) = in_stack_00000044;
      }
      uVar2 = FUN_0038bec0(puVar1,param_5,0,0);
      if ((int)uVar2 == 0) {
        uVar6 = ZEXT48("wn IDFMouse IDAxis_2\n");
        puVar5 = param_3;
LAB_0038d4e0:
        if (local_dc[2] != 0) {
          local_a4 = (undefined1 *)((int)puVar5 - (int)param_3);
          local_e0 = local_d0;
          local_dc[0] = local_cc[0];
          if (local_c0 != local_bc + -local_dc[2]) {
            ___msl_assertion_failed
                      ("c->bp == c->ip - c->look","lzo1x_9x.c",
                       s_lzo1z_999_compress_internal_00925764,0x264);
          }
          if (local_c0 < pbStack00000018) {
            ___msl_assertion_failed
                      ("c->bp >= in","lzo1x_9x.c",s_lzo1z_999_compress_internal_00925764,0x265);
          }
          if ((uVar7 & 0xffffffff) == 0) {
            local_64 = local_c0;
          }
          local_60 = (byte *)(ZEXT48(local_64) + uVar7);
          if ((ZEXT48(local_64) + uVar7 & 0xffffffff) != ZEXT48(local_c0)) {
            ___msl_assertion_failed
                      ("ii + lit == c->bp","lzo1x_9x.c",s_lzo1z_999_compress_internal_00925764,0x268
                      );
          }
          if (*(uint *)(param_5 + 0x28) != (uint)*local_c0) {
            ___msl_assertion_failed
                      ("swd->b_char == *(c->bp)","lzo1x_9x.c",s_lzo1z_999_compress_internal_00925764
                       ,0x269);
          }
          if (((local_e0 < 2) ||
              (((local_e0 == 2 &&
                (((0x400 < local_dc[0] || ((uVar7 & 0xffffffff) == 0)) || (3 < (uVar7 & 0xffffffff))
                 ))) || ((local_e0 == 2 && (puVar5 == param_3)))))) ||
             ((puVar5 == param_3 && ((uVar7 & 0xffffffff) == 0)))) {
            local_e0 = 0;
          }
          else if (((local_e0 == 3) && (0xb00 < local_dc[0])) && (3 < (uVar7 & 0xffffffff))) {
            local_e0 = 0;
          }
          if (local_e0 == 0) {
            *(uint *)(param_5 + 0xc) = in_stack_00000048;
            uVar7 = uVar7 + 1;
            iVar4 = FUN_0038bec0(puVar1,param_5,1,0);
            if (iVar4 != 0) {
              ___msl_assertion_failed
                        (uVar6 - 0x6e50,"lzo1x_9x.c",s_lzo1z_999_compress_internal_00925764,0x286);
            }
          }
          else {
            if (*(int *)(param_5 + 0x14) != 0) {
              FUN_0038ccec(param_5,&local_e0,local_dc);
            }
            FUN_0038caa4(param_5,local_e0,local_dc[0]);
            uVar8 = 0;
            if (((int)in_stack_00000038 < 1) || (in_stack_00000040 <= local_e0)) {
              lVar10 = 0;
              pbVar11 = local_60;
              uVar9 = 0;
            }
            else {
              lVar10 = FUN_0038c878(local_e0,local_dc[0],uVar7);
              if (lVar10 < 1) {
                ___msl_assertion_failed
                          ("l1 > 0","lzo1x_9x.c",s_lzo1z_999_compress_internal_00925764,0x29f);
              }
              pbVar11 = local_60;
              uVar9 = lVar10 - 1U;
              if ((int)in_stack_00000038 <= (int)(lVar10 - 1U)) {
                uVar9 = (ulonglong)in_stack_00000038;
              }
            }
            do {
              do {
                do {
                  if (((uVar9 & 0xffffffff) <= (uVar8 & 0xffffffff)) || (local_dc[2] <= local_e0)) {
                    if ((ZEXT48(local_60) + uVar8 & 0xffffffff) != ZEXT48(local_c0)) {
                      ___msl_assertion_failed
                                ("ii + lit + ahead == c->bp","lzo1x_9x.c",
                                 s_lzo1z_999_compress_internal_00925764,0x2ee);
                    }
                    uVar2 = FUN_0038c7ac(puVar1,puVar5,local_64,uVar7,local_e0);
                    uVar7 = 0;
                    puVar5 = (undefined1 *)FUN_0038c134(puVar1,uVar2,local_e0,local_dc[0]);
                    *(uint *)(param_5 + 0xc) = in_stack_00000048;
                    iVar4 = FUN_0038bec0(puVar1,param_5,local_e0,uVar8 + 1);
                    if (iVar4 != 0) {
                      ___msl_assertion_failed
                                (uVar6 - 0x6e50,"lzo1x_9x.c",s_lzo1z_999_compress_internal_00925764,
                                 0x2f8);
                    }
                    goto LAB_0038d4e0;
                  }
                  if (local_e0 < in_stack_0000003c) {
                    *(uint *)(param_5 + 0xc) = in_stack_00000048;
                  }
                  else {
                    *(uint *)(param_5 + 0xc) = in_stack_00000048 >> 2;
                  }
                  iVar4 = FUN_0038bec0(puVar1,param_5,1,0);
                  pbVar11 = pbVar11 + 1;
                  uVar8 = uVar8 + 1;
                  if (iVar4 != 0) {
                    ___msl_assertion_failed
                              (uVar6 - 0x6e50,"lzo1x_9x.c",s_lzo1z_999_compress_internal_00925764,
                               0x2b3);
                  }
                  if (local_dc[2] == 0) {
                    ___msl_assertion_failed
                              ("c->look > 0","lzo1x_9x.c",s_lzo1z_999_compress_internal_00925764,
                               0x2b4);
                  }
                  if (pbVar11 != local_c0) {
                    ___msl_assertion_failed
                              ("ii + lit + ahead == c->bp","lzo1x_9x.c",
                               s_lzo1z_999_compress_internal_00925764,0x2b5);
                  }
                  if ((((local_dc[0] == local_c4) && (local_cc[0] != local_c4)) && (2 < local_e0))
                     && (local_e0 < 9)) {
                    local_d0 = 0;
                  }
                } while ((local_d0 < local_e0) ||
                        ((local_d0 == local_e0 && (local_dc[0] <= local_cc[0]))));
                if (*(int *)(param_5 + 0x14) != 0) {
                  FUN_0038ccec(param_5,&local_d0,local_cc);
                }
                lVar3 = FUN_0038c878(local_d0,local_cc[0],uVar7 + uVar8);
              } while (lVar3 < 0);
              if (puVar5 == param_3) {
                uVar2 = 0xffffffffffffffff;
              }
              else {
                uVar2 = FUN_0038c878(uVar8,local_dc[0],uVar7);
              }
              iVar4 = FUN_0038c9c4(uVar8,uVar7,uVar7 + uVar8,lVar10,lVar3,uVar2);
            } while (local_d0 < local_e0 + iVar4);
            local_90 = local_90 + 1;
            FUN_0038caa4(param_5,local_d0,local_cc[0]);
            if ((int)uVar2 < 1) {
              uVar7 = uVar7 + uVar8;
              if ((ZEXT48(local_64) + uVar7 & 0xffffffff) != ZEXT48(local_c0)) {
                ___msl_assertion_failed
                          ("ii + lit == c->bp","lzo1x_9x.c",s_lzo1z_999_compress_internal_00925764,
                           0x2e7);
              }
            }
            else {
              uVar2 = FUN_0038c7ac(puVar1,puVar5,local_64,uVar7,uVar8);
              uVar7 = 0;
              puVar5 = (undefined1 *)FUN_0038c134(puVar1,uVar2,uVar8,local_dc[0]);
            }
          }
          goto LAB_0038d4e0;
        }
        if ((uVar7 & 0xffffffff) != 0) {
          puVar5 = (undefined1 *)FUN_0038c624(puVar1,puVar5,local_64,uVar7);
        }
        *puVar5 = 0x11;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5 = puVar5 + (3 - (int)param_3);
        local_a4 = puVar5;
        if (local_a8 != iStack0000001c) {
          ___msl_assertion_failed
                    ("c->textsize == in_len","lzo1x_9x.c",s_lzo1z_999_compress_internal_00925764,
                     0x309);
        }
        *puStack00000024 = puVar5;
        if (local_ac != (code *)0x0) {
          (*local_ac)(local_a8,local_a4);
        }
        if (iStack0000001c != local_9c + local_98) {
          ___msl_assertion_failed
                    ("c->lit_bytes + c->match_bytes == in_len","lzo1x_9x.c",
                     s_lzo1z_999_compress_internal_00925764,0x316);
        }
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


