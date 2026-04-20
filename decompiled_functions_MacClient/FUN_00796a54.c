/*
 * Program: Battlefield 1942
 * Function: FUN_00796a54
 * Entry: 00796a54
 * Naming: address-based
 */


char * FUN_00796a54(ulonglong param_1,undefined8 param_2,undefined8 param_3,int param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 param_7,ulonglong param_8,
                   undefined4 param_9)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  int iVar13;
  double dVar14;
  ulonglong uStack00000018;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  int iStack00000030;
  undefined4 uStack00000034;
  undefined1 local_c0 [2];
  undefined2 local_be;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  char local_78;
  char local_73;
  
  iVar13 = (int)param_8;
  uStack00000028._1_1_ = (char)((uint)param_6 >> 0x10);
  cVar4 = uStack00000028._1_1_;
  uStack00000024._3_1_ = (char)param_5;
  cVar3 = (char)uStack00000024;
  uStack00000024._1_1_ = (char)((uint)param_5 >> 0x10);
  cVar2 = uStack00000024._1_1_;
  uStack00000018 = param_1;
  uStack00000024 = param_5;
  uStack00000028 = param_6;
  uStack0000002c = param_7;
  iStack00000030 = iVar13;
  uStack00000034 = param_9;
  iVar7 = ___msl_GetThreadLocalData();
  cVar1 = **(char **)(iVar7 + 0x1c4);
  if (iVar13 < 0x1fe) {
    local_c0[0] = 0;
    local_be = 0x20;
    ___num2dec(param_1,local_c0);
    dVar14 = (double)_fabs(param_1);
    if (dVar14 == 0.0) {
      pcVar9 = (char *)(param_4 + -6);
      _strcpy(pcVar9,"0x0p0");
    }
    else if (local_73 == 'I') {
      if (local_78 == '\0') {
        pcVar9 = (char *)(param_4 + -4);
        if (cVar4 == 'A') {
          _strcpy(pcVar9,"INF");
        }
        else {
          _strcpy(pcVar9,"inf");
        }
      }
      else {
        pcVar9 = (char *)(param_4 + -5);
        if (cVar4 == 'A') {
          _strcpy(pcVar9,"-INF");
        }
        else {
          _strcpy(pcVar9,"-inf");
        }
      }
    }
    else if (local_73 == 'N') {
      if (local_78 == '\0') {
        pcVar9 = (char *)(param_4 + -4);
        if (cVar4 == 'A') {
          _strcpy(pcVar9,"NAN");
        }
        else {
          _strcpy(pcVar9,"nan");
        }
      }
      else {
        pcVar9 = (char *)(param_4 + -5);
        if (cVar4 == 'A') {
          _strcpy(pcVar9,"-NAN");
        }
        else {
          _strcpy(pcVar9,"-nan");
        }
      }
    }
    else {
      local_b4 = (uint)CONCAT12(100,local_b4._2_2_);
      local_b8 = 0x1010000;
      local_b0 = 0;
      local_ac = 1;
      iVar7 = FUN_00796530(((((uStack00000018 >> 0x38 & 0x7f) << 0x19 |
                             (uStack00000018 >> 0x30 & 0xff) << 0x11) << 0x20) >> 0x35) - 0x3ff,
                           param_4,0x1010000,local_b4,0,1);
      if (cVar4 == 'a') {
        *(undefined1 *)(iVar7 + -1) = 0x70;
      }
      else {
        *(undefined1 *)(iVar7 + -1) = 0x50;
      }
      pcVar8 = (char *)(iVar7 + -1);
      lVar11 = (param_8 & 0x3fffffff) * 4 + 0xb;
      if (0 < iVar13) {
        do {
          uVar12 = (uint)lVar11;
          if ((int)uVar12 < 0x40) {
            uVar10 = 7 - (uVar12 & 7);
            uVar5 = (int)(uint)*(byte *)((int)&stack0x00000018 + ((int)uVar12 >> 3)) >>
                    (uVar10 & 0x3f) & 0xff;
            if ((uVar12 & 0xfffffff8) != (uVar12 - 4 & 0xfffffff8)) {
              uVar5 = uVar5 | (int)((uint)(byte)(&stack0x00000017)[(int)uVar12 >> 3] << 8) >>
                              (uVar10 & 0x3f) & 0xffU;
            }
            cVar6 = (char)(uVar5 & 0xf);
            if ((uVar5 & 0xf) < 10) {
              cVar6 = cVar6 + '0';
            }
            else if (cVar4 == 'a') {
              cVar6 = cVar6 + 'W';
            }
            else {
              cVar6 = cVar6 + '7';
            }
          }
          else {
            cVar6 = '0';
          }
          pcVar8 = pcVar8 + -1;
          *pcVar8 = cVar6;
          lVar11 = lVar11 + -4;
          param_8 = param_8 - 1;
        } while (param_8 != 0);
      }
      if ((iVar13 != 0) || (cVar3 != '\0')) {
        pcVar8 = pcVar8 + -1;
        *pcVar8 = cVar1;
      }
      pcVar8[-1] = '1';
      if (cVar4 == 'a') {
        pcVar8[-2] = 'x';
      }
      else {
        pcVar8[-2] = 'X';
      }
      pcVar9 = pcVar8 + -3;
      *pcVar9 = '0';
      if (local_78 == '\0') {
        if (cVar2 == '\x01') {
          pcVar9 = pcVar8 + -4;
          *pcVar9 = '+';
        }
        else if (cVar2 == '\x02') {
          pcVar9 = pcVar8 + -4;
          *pcVar9 = ' ';
        }
      }
      else {
        pcVar9 = pcVar8 + -4;
        *pcVar9 = '-';
      }
    }
  }
  else {
    pcVar9 = (char *)0x0;
  }
  return pcVar9;
}


