/*
 * Program: BF1942_r.exe
 * Function: FUN_005fc968
 * Entry: 005fc968
 * Naming: address-based
 */


int FUN_005fc968(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  double local_24;
  int local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_1c = in_ECX + 0x18;
  FUN_005fc717(0,0);
  if (*(int *)(in_ECX + 0x14) != *(int *)(in_ECX + 0x20)) {
    do {
      local_18 = (int *)0x0;
      local_24 = 999999.0;
      local_c = -999999;
      local_8 = -999999;
      local_10 = 999999;
      local_14 = (int *)0x0;
      if (*(undefined4 **)(in_ECX + 0x10) != (undefined4 *)0x0) {
        local_14 = (int *)**(undefined4 **)(in_ECX + 0x10);
      }
      if (local_14 == *(int **)(in_ECX + 0x10)) {
LAB_005fcaa5:
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_5c,"Engine\\WorldPlayer\\PlayerManager.cpp");
        iVar6 = FUN_006018db(2,local_5c,0x93,local_40);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                        "TBM: Did\'t fint any player!");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        return local_1c;
      }
      do {
        piVar4 = (int *)thunk_FUN_004204e0();
        bVar3 = false;
        piVar5 = (int *)0x0;
        if (*(undefined4 **)(local_1c + 4) != (undefined4 *)0x0) {
          piVar5 = (int *)**(undefined4 **)(local_1c + 4);
        }
        if (piVar5 == *(int **)(in_ECX + 0x1c)) {
LAB_005fc9f8:
          iVar6 = piVar4[0x3d];
          if (local_c < iVar6) {
            local_24 = *(double *)(piVar4 + 0x6c);
            local_8 = piVar4[0x36];
LAB_005fca5a:
            local_18 = piVar4;
            local_10 = piVar4[0x35];
            local_c = iVar6;
          }
          else if (iVar6 == local_c) {
            iVar1 = piVar4[0x36];
            if (local_8 < iVar1) {
              local_24 = *(double *)(piVar4 + 0x6c);
              local_8 = iVar1;
              goto LAB_005fca5a;
            }
            if (iVar1 == local_8) {
              iVar2 = piVar4[0x35];
              if (iVar2 < local_10) {
                local_24 = *(double *)(piVar4 + 0x6c);
                local_18 = piVar4;
                local_10 = iVar2;
                local_c = iVar6;
                local_8 = iVar1;
              }
              else if ((iVar2 == local_10) && (local_24 < *(double *)(piVar4 + 0x6c))) {
                local_24 = *(double *)(piVar4 + 0x6c);
                local_8 = iVar1;
                goto LAB_005fca5a;
              }
            }
          }
        }
        else {
          do {
            if ((int *)piVar5[2] == piVar4) {
              bVar3 = true;
            }
            piVar5 = (int *)*piVar5;
          } while (piVar5 != *(int **)(in_ECX + 0x1c));
          if (!bVar3) goto LAB_005fc9f8;
        }
        local_14 = (int *)*local_14;
      } while (local_14 != (int *)*(int *)(in_ECX + 0x10));
      if (local_18 == (int *)0x0) goto LAB_005fcaa5;
      local_14 = local_18;
      thunk_FUN_0041d3af(*(undefined4 *)(local_1c + 4),&local_14);
    } while (*(int *)(in_ECX + 0x14) != *(int *)(in_ECX + 0x20));
  }
  return local_1c;
}


