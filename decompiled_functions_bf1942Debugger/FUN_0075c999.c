/*
 * Program: BF1942_r.exe
 * Function: FUN_0075c999
 * Entry: 0075c999
 * Naming: address-based
 */


undefined4 FUN_0075c999(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int in_ECX;
  int iVar8;
  int *piVar9;
  char local_52c [1216];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  int local_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar4 = *(int *)(in_ECX + 0x338);
  local_c = 0;
  if (0 < iVar4) {
    do {
      local_10 = 0;
      if (0 < iVar4) {
        local_8 = 0;
        do {
          local_14 = (int *)(int)(short)local_c;
          piVar9 = (int *)((((int)local_14 % iVar4) * iVar4 + local_8 % iVar4) * 0x50 +
                          *(int *)(in_ECX + 0x334));
          sVar1 = (short)DAT_00bfe838 + -1;
          piVar9[8] = (int)(short)(sVar1 * (short)local_10);
          piVar9[9] = (int)(short)(sVar1 * (short)local_c);
          piVar9[7] = 3;
          uVar2 = FUN_00921ea8();
          uVar3 = FUN_00921ea8(uVar2);
          iVar4 = FUN_0075ba2a(uVar3,uVar2);
          if (iVar4 != 1) {
            iVar4 = thunk_FUN_00494ed3(*(undefined4 *)(in_ECX + 0x330));
            piVar9[2] = iVar4;
            if (iVar4 == 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_4c,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_30,"Engine\\GeomRoamTerrain\\Patches.cpp");
              uVar2 = 0xed;
            }
            else {
              iVar4 = thunk_FUN_00494ed3(*(undefined4 *)(in_ECX + 0x330));
              piVar9[3] = iVar4;
              if (iVar4 != 0) {
                iVar4 = thunk_FUN_00494e6c(0x20);
                *piVar9 = iVar4;
                if (iVar4 == 0) {
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_4c,"");
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_30,"Engine\\GeomRoamTerrain\\Patches.cpp");
                  uVar2 = 0xfe;
                }
                else {
                  iVar4 = thunk_FUN_00494e6c(0x20);
                  piVar9[1] = iVar4;
                  if (iVar4 != 0) {
                    *(int *)*piVar9 = iVar4;
                    *(undefined4 *)(*piVar9 + 8) = 0;
                    *(undefined4 *)(*piVar9 + 4) = 0;
                    *(undefined4 *)(*piVar9 + 0xc) = 0;
                    *(undefined4 *)(*piVar9 + 0x10) = 0;
                    *(undefined4 *)(*piVar9 + 0x18) = 0x3f800000;
                    *(undefined4 *)(piVar9[1] + 0x18) = 0x3f800000;
                    *(int *)piVar9[1] = *piVar9;
                    *(undefined4 *)(piVar9[1] + 8) = 0;
                    *(undefined4 *)(piVar9[1] + 4) = 0;
                    *(undefined4 *)(piVar9[1] + 0xc) = 0;
                    *(undefined4 *)(piVar9[1] + 0x10) = 0;
                    piVar9[6] = 0;
                    FUN_0075bbf1();
                    iVar4 = *(int *)(in_ECX + 0x38c);
                    if (iVar4 < 0) {
                      iVar4 = 0;
                    }
                    iVar8 = *(int *)(in_ECX + 0x390);
                    if (iVar8 < 0) {
                      iVar8 = 0;
                    }
                    iVar8 = (int)local_14 - iVar8;
                    iVar4 = local_8 - iVar4;
                    local_50 = iVar8;
                    local_8 = iVar4;
                    pcVar5 = std::
                             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             ::c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      *)(in_ECX + 0x394));
                    sprintf(local_52c,"%s%0.2dx%0.2d",pcVar5,iVar4,iVar8);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_4c,local_52c);
                    local_14 = (int *)(**(code **)(*DAT_00c549c8 + 0x10))(local_4c);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_4c);
                    if (local_14 == (int *)0x0) {
                      iVar4 = local_8;
                      iVar8 = local_50;
                      pcVar5 = std::
                               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               ::c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        *)(in_ECX + 0x394));
                      sprintf(local_52c,"%s%0.2dx%0.2d.tga",pcVar5,iVar4,iVar8);
                      std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                (local_30,local_52c);
                      piVar6 = (int *)(**(code **)(*DAT_00c549c8 + 0x10))(local_30);
                      std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                (local_30);
                      if (piVar6 != (int *)0x0) {
                        iVar4 = *piVar6;
                        goto LAB_0075cbc2;
                      }
                    }
                    else {
                      iVar4 = *local_14;
LAB_0075cbc2:
                      iVar4 = (**(code **)(iVar4 + 8))(0x7a125);
                      piVar9[6] = iVar4;
                    }
                    FUN_0075bb9d(*(undefined4 *)(in_ECX + 0x330));
                    goto LAB_0075cbdd;
                  }
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_4c,"");
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_30,"Engine\\GeomRoamTerrain\\Patches.cpp");
                  uVar2 = 0x105;
                }
                iVar4 = FUN_006018db(0,local_30,uVar2,local_4c);
                pcVar5 = " memory allocation failed for BinTriPatch\n";
                goto LAB_0075ccd8;
              }
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_4c,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_30,"Engine\\GeomRoamTerrain\\Patches.cpp");
              uVar2 = 0xf4;
            }
            iVar4 = FUN_006018db(0,local_30,uVar2,local_4c);
            pcVar5 = " memory allocation failed for VarTreeData\n";
LAB_0075ccd8:
            pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601cbf(local_6c,pcVar5,0);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                            pbVar7);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
            FUN_0071780e();
            return 0xffffffff;
          }
          piVar9[3] = 0;
          piVar9[2] = 0;
          piVar9[1] = 0;
          *piVar9 = 0;
          piVar9[6] = 0;
LAB_0075cbdd:
          local_10 = local_10 + 1;
          local_8 = (int)(short)local_10;
          iVar4 = *(int *)(in_ECX + 0x338);
        } while (local_8 < iVar4);
      }
      local_c = local_c + 1;
      iVar4 = *(int *)(in_ECX + 0x338);
    } while ((short)local_c < iVar4);
  }
  return 1;
}


