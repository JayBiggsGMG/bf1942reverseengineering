/*
 * Program: BF1942_r.exe
 * Function: FUN_0075092a
 * Entry: 0075092a
 * Naming: address-based
 */


void FUN_0075092a(uint param_1,int param_2)

{
  char cVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  uint uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [28];
  int local_90;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  int local_70;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  int local_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  int local_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [20];
  int local_18;
  int local_c;
  char local_5;
  
  uVar4 = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  local_5 = '\0';
  local_c = 1;
  if (param_1 != 0) {
    do {
      cVar1 = *(char *)(uVar4 + param_2);
      if (uVar4 == param_1 - 1) {
        cVar2 = '\0';
      }
      else {
        cVar2 = *(char *)(uVar4 + 1 + param_2);
      }
      if (cVar1 == '\"') {
        local_5 = local_5 == '\0';
      }
      else if ((cVar1 == '\t') || (cVar1 == ' ')) {
        if (local_5 != '\0') goto LAB_007509d5;
        if (local_18 != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_8c,local_2c);
          local_70 = local_c;
          FUN_007508d6(local_8c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
                    (local_2c,0,*(uint *)npos_exref);
        }
      }
      else if ((((cVar1 == ';') || (cVar1 == '{')) || (cVar1 == '}')) || (cVar1 == '|')) {
        if (local_18 != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_6c,local_2c);
          local_50 = local_c;
          FUN_007508d6(local_6c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
                    (local_2c,0,*(uint *)npos_exref);
        }
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           (local_c8,1,cVar1);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_ac,pbVar3);
        local_90 = local_c;
        FUN_007508d6(local_ac);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8);
      }
      else if ((cVar1 == '\n') || (cVar1 == '\r')) {
        if (local_18 != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_4c,local_2c);
          local_30 = local_c;
          FUN_007508d6(local_4c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
                    (local_2c,0,*(uint *)npos_exref);
        }
        local_5 = '\0';
        if (cVar1 == '\n') {
LAB_00750a7d:
          local_c = local_c + 1;
        }
      }
      else {
        if (cVar1 == '/') {
          if (cVar2 == '/') {
            for (; ((uVar4 < param_1 && (*(char *)(uVar4 + param_2) != '\n')) &&
                   (*(char *)(uVar4 + param_2) != '\r')); uVar4 = uVar4 + 1) {
            }
            goto LAB_00750a7d;
          }
          if (cVar2 == '*') {
            while ((uVar4 = uVar4 + 1, uVar4 < param_1 &&
                   ((cVar1 = *(char *)(param_2 + -1 + uVar4), cVar1 != '*' ||
                    (*(char *)(param_2 + uVar4) != '/'))))) {
              if (cVar1 == '\n') {
                local_c = local_c + 1;
              }
            }
            goto LAB_007509e3;
          }
        }
LAB_007509d5:
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                  (local_2c,1,cVar1);
      }
LAB_007509e3:
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_1);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  return;
}


