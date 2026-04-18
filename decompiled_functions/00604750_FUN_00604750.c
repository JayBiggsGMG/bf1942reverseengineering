// Function: FUN_00604750
// Address: 00604750


/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00604750(void)

{
  char cVar1;
  int iVar2;
  float fVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  char *pcVar13;
  uint local_444;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_440 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_424 [28];
  undefined4 local_408 [26];
  undefined4 local_3a0 [26];
  undefined4 local_338 [26];
  undefined4 local_2d0 [26];
  undefined4 local_268 [26];
  undefined4 local_200 [26];
  undefined4 local_198 [26];
  undefined4 local_130 [75];
  
  if (DAT_00a5a510 != '\0') {
    if (DAT_009c0180 == '\0') {
      local_444 = 0;
      if (DAT_009bfeec != 0) {
        do {
          piVar6 = DAT_009c0184;
          uVar8 = (&DAT_009bfef0)[local_444];
          if (((&DAT_009c00f0)[uVar8] != '\0') && (iVar10 = DAT_009c0174 + -1, -1 < iVar10)) {
            pcVar4 = &DAT_009c01d8 + uVar8 + iVar10 * 0x930;
LAB_006047f4:
            if (*pcVar4 == '\0') goto code_r0x006047f9;
            iVar10 = iVar10 * 0x930;
            switch(uVar8) {
            case 0:
              DAT_009c94bc = *(int **)(&DAT_009c0aec + iVar10);
              if (DAT_009c94bc == (int *)0x0) {
                if ((DAT_009c0170 != '\0') &&
                   ((iVar10 = (**(code **)(*DAT_009a99d4 + 0x138))(), iVar10 == 0 ||
                    (uVar8 = (**(code **)(*DAT_009a99d4 + 0x13c))(), uVar8 < 0x60)))) {
                  piVar6 = (int *)(**(code **)(*DAT_009a99d4 + 8))(DAT_00914b50);
                  (**(code **)(*piVar6 + 0x1f0))(0);
                  DAT_009c0170 = '\0';
                  DAT_009c0190 = 0;
                }
                break;
              }
              piVar6 = (int *)(**(code **)(*DAT_009c94bc + 8))(DAT_00914b68);
              piVar6 = (int *)(**(code **)(*piVar6 + 0x18))();
              iVar10 = *piVar6;
              if (DAT_009c0190 == iVar10) break;
              DAT_009c0190 = iVar10;
              if (DAT_009c94bc == (int *)0x0) {
LAB_006059da:
                if (DAT_009c0170 != '\0') {
                  piVar6 = (int *)(**(code **)(*DAT_009a99d4 + 8))(DAT_00914b50);
                  (**(code **)(*piVar6 + 0x1f0))(0);
                  DAT_009c0170 = '\0';
                }
              }
              else {
                iVar7 = (**(code **)(*DAT_009c94bc + 0x10))();
                if ((*(int *)(iVar7 + 4) == 0) ||
                   (*(int *)(iVar7 + 8) - *(int *)(iVar7 + 4) >> 2 == 0)) goto LAB_006059da;
                if ((DAT_009c0170 == '\0') &&
                   ((iVar7 = (**(code **)(*DAT_009a99d4 + 0x138))(), iVar7 == 0 ||
                    (uVar8 = (**(code **)(*DAT_009a99d4 + 0x13c))(), uVar8 < 0x60)))) {
                  piVar6 = (int *)(**(code **)(*DAT_009a99d4 + 8))(DAT_00914b50);
                  (**(code **)(*piVar6 + 0x1f0))(1);
                  DAT_009c0170 = '\x01';
                  (**(code **)(*DAT_009c0184 + 0x130))(DAT_009c0184,iVar10);
                  break;
                }
              }
              (**(code **)(*DAT_009c0184 + 0x130))(DAT_009c0184,iVar10);
              break;
            case 1:
              FUN_00603a80();
              break;
            default:
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_424,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_440,"");
              iVar10 = FUN_005821a0(4,local_440,0,local_424);
              pcVar13 = ")";
              pcVar4 = " (";
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar10 + 0x40),
                              "Missing default state ");
              pbVar9 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_00666bd0();
              pbVar9 = std::operator<<(pbVar9,pcVar4);
              pbVar9 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                 (pbVar9,uVar8);
              std::operator<<(pbVar9,pcVar13);
              FUN_00582270();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_440);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_424);
              break;
            case 4:
              iVar7 = *(int *)(&DAT_009c0530 + iVar10);
              iVar10 = *(int *)(&DAT_009c052c + iVar10);
              if ((DAT_009c8efc != iVar10) || (DAT_009c8f00 != iVar7)) {
                DAT_009c8efc = iVar10;
                DAT_009c8f00 = iVar7;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x13,iVar10);
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x14,iVar7);
              }
              break;
            case 5:
              iVar10 = *(int *)(&DAT_009c0534 + iVar10);
              if (DAT_009c8f04 != iVar10) {
                DAT_009c8f04 = iVar10;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0xab,iVar10);
              }
            case 6:
            case 0x51:
            case 0x52:
            case 0x53:
            case 0x54:
              break;
            case 7:
              cVar1 = (&DAT_009c0528)[iVar10];
              if (DAT_009c8ef8 != cVar1) {
                DAT_009c8ef8 = cVar1;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x1b,cVar1);
              }
              break;
            case 8:
              cVar1 = (&DAT_009c051c)[iVar10];
              if (DAT_009c8eec != cVar1) {
                DAT_009c8eec = cVar1;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0xf,cVar1);
              }
              break;
            case 9:
              iVar10 = *(int *)(&DAT_009c0524 + iVar10);
              if (DAT_009c8ef4 != iVar10) {
                DAT_009c8ef4 = iVar10;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x18,iVar10);
              }
              break;
            case 10:
              iVar10 = *(int *)(&DAT_009c0520 + iVar10);
              if (DAT_009c8ef0 != iVar10) {
                DAT_009c8ef0 = iVar10;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x19,iVar10);
              }
              break;
            case 0xb:
              iVar10 = *(int *)(&DAT_009c0548 + iVar10);
              if (DAT_009c8f18 != iVar10) {
                DAT_009c8f18 = iVar10;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,7,iVar10);
              }
              break;
            case 0xc:
              cVar1 = (&DAT_009c0540)[iVar10];
              if (DAT_009c8f10 != cVar1) {
                DAT_009c8f10 = cVar1;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0xe,cVar1);
              }
              break;
            case 0xd:
              iVar10 = *(int *)(&DAT_009c0544 + iVar10);
              if (DAT_009c8f14 != iVar10) {
                DAT_009c8f14 = iVar10;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x2f,iVar10);
              }
              break;
            case 0xe:
              iVar10 = *(int *)(&DAT_009c053c + iVar10);
              if (DAT_009c8f0c != iVar10) {
                DAT_009c8f0c = iVar10;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x17,iVar10);
              }
              break;
            case 0xf:
              cVar1 = (&DAT_009c054c)[iVar10];
              if (DAT_009c8f1c != cVar1) {
                DAT_009c8f1c = cVar1;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x34,cVar1);
              }
              break;
            case 0x10:
              iVar10 = *(int *)(&DAT_009c0550 + iVar10);
              if (DAT_009c8f20 != iVar10) {
                DAT_009c8f20 = iVar10;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x37,iVar10);
              }
              break;
            case 0x11:
              iVar10 = *(int *)(&DAT_009c0554 + iVar10);
              if (DAT_009c8f24 != iVar10) {
                DAT_009c8f24 = iVar10;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x38,iVar10);
              }
              break;
            case 0x12:
              iVar10 = *(int *)(&DAT_009c0558 + iVar10);
              if (DAT_009c8f28 != iVar10) {
                DAT_009c8f28 = iVar10;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x39,iVar10);
              }
              break;
            case 0x13:
              (**(code **)(*DAT_009c0184 + 0x94))(DAT_009c0184,0x100,iVar10 + 0x9c045c);
              break;
            case 0x14:
              (**(code **)(*DAT_009c0184 + 0x94))(DAT_009c0184,2,iVar10 + 0x9c049c);
              break;
            case 0x15:
              (**(code **)(*DAT_009c0184 + 0x94))(DAT_009c0184,3,&DAT_009c04dc + iVar10);
              break;
            case 0x16:
              iVar10 = *(int *)(&DAT_009c0af8 + iVar10);
              if (DAT_009c94c8 != iVar10) {
                DAT_009c94c8 = iVar10;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x16,iVar10);
              }
              break;
            case 0x17:
              iVar10 = *(int *)(&DAT_009c0af4 + iVar10);
              if (DAT_009c94c4 != iVar10) {
                DAT_009c94c4 = iVar10;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,8,iVar10);
              }
              break;
            case 0x18:
              cVar1 = (&DAT_009c055c)[iVar10];
              if (DAT_009c8f2c != cVar1) {
                DAT_009c8f2c = cVar1;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x89,cVar1);
              }
              break;
            case 0x19:
              cVar1 = (&DAT_009c055d)[iVar10];
              if (DAT_009c8f2d != cVar1) {
                DAT_009c8f2d = cVar1;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x1d,cVar1);
              }
              break;
            case 0x1a:
              (**(code **)(*DAT_009c0184 + 0xa8))(DAT_009c0184,iVar10 + 0x9c0568);
              break;
            case 0x1c:
              iVar7 = *(int *)(&DAT_009c05b0 + iVar10);
              iVar10 = *(int *)(&DAT_009c05ac + iVar10);
              if ((DAT_009c8f7c != iVar10) || (DAT_009c8f80 != iVar7)) {
                DAT_009c8f7c = iVar10;
                DAT_009c8f80 = iVar7;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,iVar10 + 0x91,iVar7);
              }
              break;
            case 0x1d:
              iVar10 = *(int *)(&DAT_009c0564 + iVar10);
              if (DAT_009c8f34 != iVar10) {
                DAT_009c8f34 = iVar10;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,9,(iVar10 != 0) + '\x01');
              }
              break;
            case 0x1f:
              cVar1 = (&DAT_009c055e)[iVar10];
              if (DAT_009c8f2e != cVar1) {
                DAT_009c8f2e = cVar1;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x8f,cVar1);
              }
              break;
            case 0x20:
              cVar1 = (&DAT_009c055f)[iVar10];
              if (DAT_009c8f2f != cVar1) {
                DAT_009c8f2f = cVar1;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x8e,cVar1);
              }
              break;
            case 0x21:
              iVar10 = *(int *)(&DAT_009c0560 + iVar10);
              if (DAT_009c8f30 != iVar10) {
                DAT_009c8f30 = iVar10;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x8b,iVar10);
              }
              break;
            case 0x23:
              iVar10 = *(int *)(&DAT_009c0afc + iVar10);
              if (DAT_009c94cc != iVar10) {
                DAT_009c94cc = iVar10;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0xa8,iVar10);
              }
              break;
            case 0x24:
              if (DAT_009c94d0 != (&DAT_009c0b00)[iVar10]) {
                DAT_009c94d0 = (&DAT_009c0b00)[iVar10];
              }
              break;
            case 0x25:
              FUN_00603990();
              break;
            case 0x26:
              iVar7 = *(int *)(&DAT_009c08a4 + iVar10);
              cVar1 = (&DAT_009c08a8)[iVar10];
              if ((DAT_009c9274 != iVar7) || (DAT_009c9278 != cVar1)) {
                DAT_009c9274 = iVar7;
                DAT_009c9278 = cVar1;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x23,0);
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x8c,iVar7);
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x30,cVar1);
              }
              break;
            case 0x27:
              iVar10 = *(int *)(&DAT_009c08a0 + iVar10);
              if (DAT_009c9270 != iVar10) {
                DAT_009c9270 = iVar10;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x8c,0);
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x23,iVar10);
              }
              break;
            case 0x28:
              FUN_006046d0(*(undefined4 *)(&DAT_009c08ac + iVar10));
              break;
            case 0x29:
              FUN_00604710(*(undefined4 *)(&DAT_009c08b0 + iVar10));
              break;
            case 0x2a:
              fVar3 = *(float *)(&DAT_009c08b4 + iVar10);
              if (_DAT_009c9284 != fVar3) {
                _DAT_009c9284 = fVar3;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x26,fVar3);
              }
              break;
            case 0x2b:
              iVar10 = *(int *)(&DAT_009c08b8 + iVar10);
              if (DAT_009c9288 != iVar10) {
                DAT_009c9288 = iVar10;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x22,iVar10);
              }
              break;
            case 0x2c:
              cVar1 = (&DAT_009c08bc)[iVar10];
              if (DAT_009c928c != cVar1) {
                DAT_009c928c = cVar1;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x9c,cVar1);
              }
              break;
            case 0x2d:
              cVar1 = (&DAT_009c08bd)[iVar10];
              if (DAT_009c928d != cVar1) {
                DAT_009c928d = cVar1;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x9d,cVar1);
              }
              break;
            case 0x2e:
              fVar3 = *(float *)(&DAT_009c08c0 + iVar10);
              if (_DAT_009c9290 != fVar3) {
                _DAT_009c9290 = fVar3;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x9a,fVar3);
              }
              break;
            case 0x2f:
              fVar3 = *(float *)(&DAT_009c08c4 + iVar10);
              if (_DAT_009c9294 != fVar3) {
                _DAT_009c9294 = fVar3;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x9b,fVar3);
              }
              break;
            case 0x30:
              fVar3 = *(float *)(&DAT_009c08c8 + iVar10);
              if (_DAT_009c9298 != fVar3) {
                _DAT_009c9298 = fVar3;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0xa6,fVar3);
              }
              break;
            case 0x31:
              fVar3 = *(float *)(&DAT_009c08cc + iVar10);
              if (_DAT_009c929c != fVar3) {
                _DAT_009c929c = fVar3;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x9e,fVar3);
              }
              break;
            case 0x32:
              fVar3 = *(float *)(&DAT_009c08d0 + iVar10);
              if (_DAT_009c92a0 != fVar3) {
                _DAT_009c92a0 = fVar3;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x9f,fVar3);
              }
              break;
            case 0x33:
              fVar3 = *(float *)(&DAT_009c08d4 + iVar10);
              if (_DAT_009c92a4 != fVar3) {
                _DAT_009c92a4 = fVar3;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0xa0,fVar3);
              }
              break;
            case 0x34:
              puVar12 = local_130;
              for (iVar10 = 0x1a; iVar10 != 0; iVar10 = iVar10 + -1) {
                *puVar12 = 0;
                puVar12 = puVar12 + 1;
              }
              FUN_0045f210();
              (**(code **)(*DAT_009c0184 + 0xb0))(DAT_009c0184,0,local_130);
              break;
            case 0x35:
              puVar12 = local_200;
              for (iVar10 = 0x1a; iVar10 != 0; iVar10 = iVar10 + -1) {
                *puVar12 = 0;
                puVar12 = puVar12 + 1;
              }
              FUN_0045f210();
              (**(code **)(*DAT_009c0184 + 0xb0))(DAT_009c0184,1,local_200);
              break;
            case 0x36:
              puVar12 = local_2d0;
              for (iVar10 = 0x1a; iVar10 != 0; iVar10 = iVar10 + -1) {
                *puVar12 = 0;
                puVar12 = puVar12 + 1;
              }
              FUN_0045f210();
              (**(code **)(*DAT_009c0184 + 0xb0))(DAT_009c0184,2,local_2d0);
              break;
            case 0x37:
              puVar12 = local_408;
              for (iVar10 = 0x1a; iVar10 != 0; iVar10 = iVar10 + -1) {
                *puVar12 = 0;
                puVar12 = puVar12 + 1;
              }
              FUN_0045f210();
              (**(code **)(*DAT_009c0184 + 0xb0))(DAT_009c0184,3,local_408);
              break;
            case 0x38:
              puVar12 = local_3a0;
              for (iVar10 = 0x1a; iVar10 != 0; iVar10 = iVar10 + -1) {
                *puVar12 = 0;
                puVar12 = puVar12 + 1;
              }
              FUN_0045f210();
              (**(code **)(*DAT_009c0184 + 0xb0))(DAT_009c0184,4,local_3a0);
              break;
            case 0x39:
              puVar12 = local_338;
              for (iVar10 = 0x1a; iVar10 != 0; iVar10 = iVar10 + -1) {
                *puVar12 = 0;
                puVar12 = puVar12 + 1;
              }
              FUN_0045f210();
              (**(code **)(*DAT_009c0184 + 0xb0))(DAT_009c0184,5,local_338);
              break;
            case 0x3a:
              puVar12 = local_268;
              for (iVar10 = 0x1a; iVar10 != 0; iVar10 = iVar10 + -1) {
                *puVar12 = 0;
                puVar12 = puVar12 + 1;
              }
              FUN_0045f210();
              (**(code **)(*DAT_009c0184 + 0xb0))(DAT_009c0184,6,local_268);
              break;
            case 0x3b:
              puVar12 = local_198;
              for (iVar10 = 0x1a; iVar10 != 0; iVar10 = iVar10 + -1) {
                *puVar12 = 0;
                puVar12 = puVar12 + 1;
              }
              FUN_0045f210();
              (**(code **)(*DAT_009c0184 + 0xb0))(DAT_009c0184,7,local_198);
              break;
            case 0x3c:
              cVar1 = (&DAT_009c0894)[iVar10];
              if (DAT_009c9264 != cVar1) {
                DAT_009c9264 = cVar1;
                (**(code **)(*DAT_009c0184 + 0xb8))(DAT_009c0184,0,cVar1);
              }
              break;
            case 0x3d:
              cVar1 = (&DAT_009c0895)[iVar10];
              if (DAT_009c9265 != cVar1) {
                DAT_009c9265 = cVar1;
                (**(code **)(*DAT_009c0184 + 0xb8))(DAT_009c0184,1,cVar1);
              }
              break;
            case 0x3e:
              cVar1 = (&DAT_009c0896)[iVar10];
              if (DAT_009c9266 != cVar1) {
                DAT_009c9266 = cVar1;
                (**(code **)(*DAT_009c0184 + 0xb8))(DAT_009c0184,2,cVar1);
              }
              break;
            case 0x3f:
              cVar1 = (&DAT_009c0897)[iVar10];
              if (DAT_009c9267 != cVar1) {
                DAT_009c9267 = cVar1;
                (**(code **)(*DAT_009c0184 + 0xb8))(DAT_009c0184,3,cVar1);
              }
              break;
            case 0x40:
              cVar1 = (&DAT_009c0898)[iVar10];
              if (DAT_009c9268 != cVar1) {
                DAT_009c9268 = cVar1;
                (**(code **)(*DAT_009c0184 + 0xb8))(DAT_009c0184,4,cVar1);
              }
              break;
            case 0x41:
              cVar1 = (&DAT_009c0899)[iVar10];
              if (DAT_009c9269 != cVar1) {
                DAT_009c9269 = cVar1;
                (**(code **)(*DAT_009c0184 + 0xb8))(DAT_009c0184,5,cVar1);
              }
              break;
            case 0x42:
              cVar1 = (&DAT_009c089a)[iVar10];
              if (DAT_009c926a != cVar1) {
                DAT_009c926a = cVar1;
                (**(code **)(*DAT_009c0184 + 0xb8))(DAT_009c0184,6,cVar1);
              }
              break;
            case 0x43:
              cVar1 = (&DAT_009c089b)[iVar10];
              if (DAT_009c926b != cVar1) {
                DAT_009c926b = cVar1;
                (**(code **)(*DAT_009c0184 + 0xb8))(DAT_009c0184,7,cVar1);
              }
              break;
            case 0x44:
              iVar10 = *(int *)(&DAT_009c08d8 + iVar10);
              if (DAT_009c92a8 != iVar10) {
                DAT_009c92a8 = iVar10;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x3c,iVar10);
              }
              break;
            case 0x45:
              FUN_006039c0();
              break;
            case 0x46:
              FUN_006039c0();
              break;
            case 0x47:
              FUN_006039c0();
              break;
            case 0x48:
              FUN_006039c0();
              break;
            case 0x49:
            case 0x4a:
            case 0x4b:
            case 0x4c:
              iVar7 = *(int *)(iVar10 + 0x9c07f8 + uVar8 * 4);
              iVar2 = *(int *)(iVar10 + 0x9c07e8 + uVar8 * 4);
              iVar10 = *(int *)(iVar10 + 0x9c07d8 + uVar8 * 4);
              iVar5 = uVar8 - 0x49;
              if (((*(int *)(&DAT_009c91a8 + uVar8 * 4) != iVar10) ||
                  ((&DAT_009c92dc)[iVar5] != iVar2)) || ((&DAT_009c92ec)[iVar5] != iVar7)) {
                (&DAT_009c92cc)[iVar5] = iVar10;
                (&DAT_009c92dc)[iVar5] = iVar2;
                (&DAT_009c92ec)[iVar5] = iVar7;
                (**(code **)(*piVar6 + 0xfc))(piVar6,iVar5,1,iVar10);
                (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,iVar5,2,iVar2);
                (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,iVar5,3,iVar7);
              }
              break;
            case 0x4d:
            case 0x4e:
            case 0x4f:
            case 0x50:
              iVar7 = *(int *)(iVar10 + 0x9c0818 + uVar8 * 4);
              iVar2 = *(int *)(iVar10 + 0x9c0808 + uVar8 * 4);
              iVar10 = *(int *)(iVar10 + 0x9c07f8 + uVar8 * 4);
              iVar5 = uVar8 - 0x4d;
              if (((*(int *)(&DAT_009c91c8 + uVar8 * 4) != iVar10) ||
                  ((&DAT_009c930c)[iVar5] != iVar2)) || ((&DAT_009c931c)[iVar5] != iVar7)) {
                (&DAT_009c92fc)[iVar5] = iVar10;
                (&DAT_009c930c)[iVar5] = iVar2;
                (&DAT_009c931c)[iVar5] = iVar7;
                (**(code **)(*piVar6 + 0xfc))(piVar6,iVar5,4,iVar10);
                (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,iVar5,5,iVar2);
                (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,iVar5,6,iVar7);
              }
              break;
            case 0x55:
            case 0x56:
            case 0x57:
            case 0x58:
              iVar5 = uVar8 - 0x55;
              iVar7 = *(int *)(&DAT_009c01d8 + (uVar8 + 0x19a + iVar5 * 2) * 4 + iVar10);
              iVar2 = *(int *)(&DAT_009c01d8 + iVar5 * 0xc + 0x7b8 + iVar10);
              iVar10 = *(int *)(&DAT_009c01d8 + iVar5 * 0xc + 0x7b4 + iVar10);
              if ((((&DAT_009c935c)[iVar5 * 3] != iVar10) || ((&DAT_009c9360)[iVar5 * 3] != iVar2))
                 || ((&DAT_009c9364)[iVar5 * 3] != iVar7)) {
                (&DAT_009c935c)[iVar5 * 3] = iVar10;
                (&DAT_009c9360)[iVar5 * 3] = iVar2;
                (&DAT_009c9364)[iVar5 * 3] = iVar7;
                (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,iVar5,0x11,iVar10);
                (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,iVar5,0x10,iVar2);
                (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,iVar5,0x12,iVar7);
              }
              break;
            case 0x59:
              iVar10 = *(int *)(&DAT_009c09dc + iVar10);
              if (DAT_009c93ac != iVar10) {
                DAT_009c93ac = iVar10;
                (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,0,0xb,iVar10);
              }
              break;
            case 0x5a:
              iVar10 = *(int *)(&DAT_009c09e0 + iVar10);
              if (DAT_009c93b0 != iVar10) {
                DAT_009c93b0 = iVar10;
                (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,1,0xb,iVar10);
              }
              break;
            case 0x5b:
              iVar10 = *(int *)(&DAT_009c09e4 + iVar10);
              if (DAT_009c93b4 != iVar10) {
                DAT_009c93b4 = iVar10;
                (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,2,0xb,iVar10);
              }
              break;
            case 0x5c:
              iVar10 = *(int *)(&DAT_009c09e8 + iVar10);
              if (DAT_009c93b8 != iVar10) {
                DAT_009c93b8 = iVar10;
                (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,3,0xb,iVar10);
              }
              break;
            case 0x5d:
              iVar10 = *(int *)(&DAT_009c09cc + iVar10);
              if (DAT_009c939c != iVar10) {
                DAT_009c939c = iVar10;
                (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,0,0x18,iVar10);
              }
              break;
            case 0x5e:
              iVar10 = *(int *)(&DAT_009c09d0 + iVar10);
              if (DAT_009c93a0 != iVar10) {
                DAT_009c93a0 = iVar10;
                (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,1,0x18,iVar10);
              }
              break;
            case 0x5f:
              iVar10 = *(int *)(&DAT_009c09d4 + iVar10);
              if (DAT_009c93a4 != iVar10) {
                DAT_009c93a4 = iVar10;
                (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,2,0x18,iVar10);
              }
              break;
            case 0x60:
              iVar10 = *(int *)(&DAT_009c09d8 + iVar10);
              if (DAT_009c93a8 != iVar10) {
                DAT_009c93a8 = iVar10;
                (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,3,0x18,iVar10);
              }
              break;
            case 0x61:
            case 0x62:
            case 99:
            case 100:
              iVar11 = uVar8 - 0x61;
              iVar7 = *(int *)(&DAT_009c01d8 + (uVar8 + 0x182 + iVar11 * 2) * 4 + iVar10);
              iVar5 = iVar11 * 0xc;
              iVar2 = *(int *)(&DAT_009c01d8 + iVar5 + 0x788 + iVar10);
              iVar10 = *(int *)(&DAT_009c01d8 + iVar5 + 0x784 + iVar10);
              if (((*(int *)(&DAT_009c932c + iVar5) != iVar10) ||
                  (*(int *)(&DAT_009c9330 + iVar5) != iVar2)) ||
                 (*(int *)(&DAT_009c932c + iVar5) != iVar7)) {
                *(int *)(&DAT_009c932c + iVar5) = iVar10;
                *(int *)(&DAT_009c9330 + iVar5) = iVar2;
                *(int *)(&DAT_009c9334 + iVar5) = iVar7;
                (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,iVar11,0xd,iVar10);
                (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,iVar11,0xe,iVar2);
                (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,iVar11,0x19,iVar7);
              }
              break;
            case 0x65:
              (**(code **)(*DAT_009c0184 + 0x94))(DAT_009c0184,0x10,iVar10 + 0x9c09ec);
              break;
            case 0x66:
              (**(code **)(*DAT_009c0184 + 0x94))(DAT_009c0184,0x11,iVar10 + 0x9c0a2c);
              break;
            case 0x67:
              (**(code **)(*DAT_009c0184 + 0x94))(DAT_009c0184,0x12,iVar10 + 0x9c0a6c);
              break;
            case 0x68:
              (**(code **)(*DAT_009c0184 + 0x94))(DAT_009c0184,0x13,iVar10 + 0x9c0aac);
              break;
            case 0x6d:
              fVar3 = *(float *)(&DAT_009c09bc + iVar10);
              if (_DAT_009c938c != fVar3) {
                _DAT_009c938c = fVar3;
                (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,0,0x13,fVar3);
              }
              break;
            case 0x6e:
              fVar3 = *(float *)(&DAT_009c09c0 + iVar10);
              if (_DAT_009c9390 != fVar3) {
                _DAT_009c9390 = fVar3;
                (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,1,0x13,fVar3);
              }
              break;
            case 0x6f:
              fVar3 = *(float *)(&DAT_009c09c4 + iVar10);
              if (_DAT_009c9394 != fVar3) {
                _DAT_009c9394 = fVar3;
                (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,2,0x13,fVar3);
              }
              break;
            case 0x70:
              fVar3 = *(float *)(&DAT_009c09c8 + iVar10);
              if (_DAT_009c9398 != fVar3) {
                _DAT_009c9398 = fVar3;
                (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,3,0x13,fVar3);
              }
              break;
            case 0x7e:
              if (_DAT_009c94d4 != *(float *)(&DAT_009c0b04 + iVar10)) {
                _DAT_009c94d4 = *(float *)(&DAT_009c0b04 + iVar10);
              }
            }
          }
switchD_00604824_caseD_6:
          local_444 = local_444 + 1;
        } while (local_444 < DAT_009bfeec);
      }
      if (DAT_009c018c != '\0') {
        (**(code **)(*DAT_009c0184 + 0x160))(DAT_009c0184,DAT_009c0194);
        DAT_009c018c = '\0';
      }
      puVar12 = (undefined4 *)&DAT_009c00f0;
      for (iVar10 = 0x20; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar12 = 0;
        puVar12 = puVar12 + 1;
      }
      DAT_009bfeec = 0;
    }
    else if (DAT_009c018c != '\0') {
      (**(code **)(*DAT_009c0184 + 0x160))(DAT_009c0184,DAT_009c0194);
      DAT_009c018c = '\0';
      return;
    }
  }
  return;
code_r0x006047f9:
  iVar10 = iVar10 + -1;
  pcVar4 = pcVar4 + -0x930;
  if (iVar10 < 0) goto switchD_00604824_caseD_6;
  goto LAB_006047f4;
}


