/*
 * Program: BF1942_r.exe
 * Function: FUN_007386e7
 * Entry: 007386e7
 * Naming: address-based
 */


void FUN_007386e7(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int in_ECX;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  int local_164;
  int local_160;
  int local_15c;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  int local_148;
  undefined4 auStack_144 [4];
  byte abStack_134 [224];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  piVar6 = *(int **)(in_ECX + 0x3c);
  if (piVar6 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar6 + 100))(piVar6);
    piVar6 = *(int **)(in_ECX + 0x3c);
    if (iVar2 < 0) {
      iVar2 = (**(code **)(*piVar6 + 0x1c))(piVar6);
      while (iVar2 == -0x7ff8ffe2) {
        iVar2 = (**(code **)(**(int **)(in_ECX + 0x3c) + 0x1c))(*(int **)(in_ECX + 0x3c));
      }
    }
    else {
      iVar2 = (**(code **)(*piVar6 + 0x24))(piVar6,0x110,&local_164);
      if (-1 < iVar2) {
        bVar9 = (*(byte *)(in_ECX + 0xa0) & 1) != 0;
        if (bVar9) {
          *(float *)(in_ECX + 0x18) = (float)local_164 * 0.001 * *(float *)(in_ECX + 0x44);
        }
        uVar7 = (uint)bVar9;
        if ((*(byte *)(in_ECX + 0xa0) & 2) != 0) {
          uVar7 = uVar7 + 1;
          *(float *)(in_ECX + 0x14 + uVar7 * 4) =
               (float)local_160 * 0.001 * *(float *)(in_ECX + 0x40 + uVar7 * 4);
        }
        if ((*(byte *)(in_ECX + 0xa0) & 4) != 0) {
          uVar7 = uVar7 + 1;
          *(float *)(in_ECX + 0x14 + uVar7 * 4) =
               (float)local_15c * 0.001 * *(float *)(in_ECX + 0x40 + uVar7 * 4);
        }
        if ((*(byte *)(in_ECX + 0xa0) & 8) != 0) {
          uVar7 = uVar7 + 1;
          *(float *)(in_ECX + 0x14 + uVar7 * 4) =
               (float)local_158 * 0.001 * *(float *)(in_ECX + 0x40 + uVar7 * 4);
        }
        if ((*(byte *)(in_ECX + 0xa0) & 0x10) != 0) {
          uVar7 = uVar7 + 1;
          *(float *)(in_ECX + 0x14 + uVar7 * 4) =
               (float)local_154 * 0.001 * *(float *)(in_ECX + 0x40 + uVar7 * 4);
        }
        if ((*(byte *)(in_ECX + 0xa0) & 0x20) != 0) {
          uVar7 = uVar7 + 1;
          *(float *)(in_ECX + 0x14 + uVar7 * 4) =
               (float)local_150 * 0.001 * *(float *)(in_ECX + 0x40 + uVar7 * 4);
        }
        if (0 < *(int *)(in_ECX + 0xa4)) {
          uVar7 = uVar7 + 1;
          *(float *)(in_ECX + 0x14 + uVar7 * 4) =
               (float)local_14c * 0.001 * *(float *)(in_ECX + 0x40 + uVar7 * 4);
        }
        if (1 < *(int *)(in_ECX + 0xa4)) {
          *(float *)(in_ECX + 0x18 + uVar7 * 4) =
               (float)local_148 * 0.001 * *(float *)(in_ECX + 0x44 + uVar7 * 4);
        }
        if ((0 < *(int *)(in_ECX + 0xa8)) && (iVar2 = 0, 0 < *(int *)(in_ECX + 0xa8))) {
          puVar5 = (undefined4 *)(in_ECX + 0x8c);
          do {
            if ((short)auStack_144[iVar2] == -1) {
              *puVar5 = 0xffffffff;
            }
            else {
              *puVar5 = auStack_144[iVar2];
            }
            iVar2 = iVar2 + 1;
            puVar5 = puVar5 + 1;
          } while (iVar2 < *(int *)(in_ECX + 0xa8));
        }
        *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x10);
        iVar2 = *(int *)(in_ECX + 0xc);
        iVar8 = 0;
        *(undefined4 *)(in_ECX + 0x10) = 0;
        if (0 < iVar2) {
          do {
            *(uint *)(in_ECX + 0x10) =
                 *(uint *)(in_ECX + 0x10) |
                 (uint)((abStack_134[iVar8] & 0x80) != 0) << ((byte)iVar8 & 0x1f);
            iVar8 = iVar8 + 1;
          } while (iVar8 < *(int *)(in_ECX + 0xc));
        }
        iVar8 = 0;
        if (0 < *(int *)(in_ECX + 0xa8)) {
          iVar3 = iVar2 + 2;
          piVar6 = (int *)(in_ECX + 0x8c);
          local_8 = iVar2;
          do {
            iVar2 = *piVar6;
            if (iVar2 == 0) {
              bVar4 = (byte)local_8;
LAB_007388c9:
              *(uint *)(in_ECX + 0x10) = *(uint *)(in_ECX + 0x10) | 1 << (bVar4 & 0x1f);
            }
            else {
              bVar4 = (byte)iVar3;
              if (iVar2 == 9000) {
                bVar4 = bVar4 - 1;
                goto LAB_007388c9;
              }
              if (iVar2 == 18000) goto LAB_007388c9;
              if (iVar2 == 27000) {
                bVar4 = bVar4 + 1;
                goto LAB_007388c9;
              }
            }
            local_8 = local_8 + 4;
            iVar8 = iVar8 + 1;
            piVar6 = piVar6 + 1;
            iVar3 = iVar3 + 4;
          } while (iVar8 < *(int *)(in_ECX + 0xa8));
        }
        local_18 = 10;
        local_1c = (**(code **)(**(int **)(in_ECX + 0x3c) + 0x28))
                             (*(int **)(in_ECX + 0x3c),0x14,&DAT_00d05778,&local_18,0);
        if (-1 < local_1c) {
          if (local_18 != 0) {
            iVar2 = *(int *)(in_ECX + 0xc);
            local_10 = 0;
            local_14 = local_18;
            do {
              iVar8 = 0;
              if (0 < iVar2) {
                do {
                  if ((*(int *)((int)&DAT_00d05778 + local_10) == iVar8 + 0x30) &&
                     ((*(byte *)((int)&DAT_00d0577c + local_10) & 0x80) != 0)) {
                    *(uint *)(in_ECX + 0x10) = *(uint *)(in_ECX + 0x10) | 1 << ((byte)iVar8 & 0x1f);
                  }
                  iVar8 = iVar8 + 1;
                } while (iVar8 < *(int *)(in_ECX + 0xc));
              }
              local_c = 0;
              if (0 < *(int *)(in_ECX + 0xa8)) {
                local_8 = 0x20 - iVar2;
                iVar8 = iVar2 + 2;
                iVar3 = iVar2;
                do {
                  if (*(int *)((int)&DAT_00d05778 + local_10) == local_8 + iVar3) {
                    iVar1 = *(int *)((int)&DAT_00d0577c + local_10);
                    if (iVar1 == 0) {
                      bVar4 = (byte)iVar3;
                    }
                    else {
                      bVar4 = (byte)iVar8;
                      if (iVar1 == 9000) {
                        bVar4 = bVar4 - 1;
                      }
                      else if (iVar1 != 18000) {
                        if (iVar1 != 27000) goto LAB_007389ac;
                        bVar4 = bVar4 + 1;
                      }
                    }
                    *(uint *)(in_ECX + 0x10) = *(uint *)(in_ECX + 0x10) | 1 << (bVar4 & 0x1f);
                  }
LAB_007389ac:
                  local_c = local_c + 1;
                  iVar3 = iVar3 + 4;
                  iVar8 = iVar8 + 4;
                } while (local_c < *(int *)(in_ECX + 0xa8));
              }
              local_10 = local_10 + 0x14;
              local_14 = local_14 + -1;
            } while (local_14 != 0);
          }
          if (local_1c == 1) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_54,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_38,"Engine\\IoInputDX8\\GameControllerDevice.cpp");
            iVar2 = FUN_006018db(0,local_38,0x24a,local_54);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                            "mouse eventBufferOverFlow");
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
          }
        }
      }
    }
  }
  return;
}


