// Function: FUN_0067ac50
// Address: 0067ac50


void __thiscall FUN_0067ac50(int param_1,uint param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  char cVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int iVar5;
  uint uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b8 [20];
  int local_a4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [28];
  int local_80;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  int local_60;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  int local_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  int local_20;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  uVar6 = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8);
  bVar2 = false;
  iVar5 = 1;
  if (param_2 != 0) {
    do {
      cVar1 = *(char *)(uVar6 + param_3);
      if (uVar6 == param_2 - 1) {
        cVar3 = '\0';
      }
      else {
        cVar3 = *(char *)(uVar6 + 1 + param_3);
      }
      if (cVar1 == '\"') {
        bVar2 = !bVar2;
      }
      else if ((cVar1 == '\t') || (cVar1 == ' ')) {
        if (bVar2) goto LAB_0067aeaa;
        if (local_a4 != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_5c,local_b8);
          local_40 = iVar5;
          FUN_00633830(local_5c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
                    (local_b8,0,*(uint *)npos_exref);
        }
      }
      else if ((((cVar1 == ';') || (cVar1 == '{')) || (cVar1 == '}')) || (cVar1 == '|')) {
        if (local_a4 != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_7c,local_b8);
          local_60 = iVar5;
          FUN_00633830(local_7c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
                    (local_b8,0,*(uint *)npos_exref);
        }
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           (local_1c,1,cVar1);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,pbVar4);
        local_20 = iVar5;
        FUN_00633830(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      }
      else if ((cVar1 == '\n') || (cVar1 == '\r')) {
        if (local_a4 != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_9c,local_b8);
          local_80 = iVar5;
          FUN_00633830(local_9c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
                    (local_b8,0,*(uint *)npos_exref);
        }
        bVar2 = false;
        if (cVar1 == '\n') {
          iVar5 = iVar5 + 1;
        }
      }
      else if (cVar1 == '/') {
        if (cVar3 == '/') {
          for (; ((uVar6 < param_2 && (*(char *)(uVar6 + param_3) != '\n')) &&
                 (*(char *)(uVar6 + param_3) != '\r')); uVar6 = uVar6 + 1) {
          }
          iVar5 = iVar5 + 1;
        }
        else {
          if (cVar3 != '*') goto LAB_0067aeaa;
          while ((uVar6 = uVar6 + 1, uVar6 < param_2 &&
                 ((cVar1 = *(char *)(param_3 + -1 + uVar6), cVar1 != '*' ||
                  (*(char *)(param_3 + uVar6) != '/'))))) {
            if (cVar1 == '\n') {
              iVar5 = iVar5 + 1;
            }
          }
        }
      }
      else {
LAB_0067aeaa:
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                  (local_b8,1,cVar1);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_2);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8);
  return;
}


