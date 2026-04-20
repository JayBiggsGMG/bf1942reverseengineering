/*
 * Program: BF1942_r.exe
 * Function: FUN_007a7444
 * Entry: 007a7444
 * Naming: address-based
 */


void FUN_007a7444(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar6;
  wchar_t *_Str2;
  wchar_t *_Str1;
  bool bVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_124 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_108 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ec [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b4 [28];
  char local_98;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [32];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *local_54;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *local_50;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *local_44;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *local_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [32];
  int local_18;
  undefined1 local_14 [4];
  undefined4 *local_10;
  int local_c;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *local_8;
  
  local_10 = (undefined4 *)thunk_FUN_0042a3f7();
  local_c = 0;
  (**(code **)(*DAT_00c4d2a0 + 0x28))(&stack0x00000004,0,local_14);
  if (local_c == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_74,"BFMenu\\LevelManager.cpp");
    iVar1 = FUN_006018db(4,local_74,0x37,local_38);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "No directories found!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  }
  FUN_007a5bdf(0);
  FUN_007a5bdf(0);
  if (local_10 == (undefined4 *)0x0) {
    local_8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *)0x0;
  }
  else {
    local_8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *)*local_10;
  }
  bVar7 = local_8 ==
          (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
           *)local_10;
  while (pbVar6 = local_40, !bVar7) {
    thunk_FUN_00471fb2((undefined4 *)((int)local_8 + 8));
    if (local_98 != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_74,"BFMenu\\LevelManager.cpp");
      local_18 = FUN_006018db(0,local_74,0x44,local_38);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_108,"/");
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_ec,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        *)&stack0x00000004);
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_124,pbVar2);
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                               (local_18 + 0x40),"Parsing directory, looking for levels: ");
      std::operator<<(pbVar3,pbVar2);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_124);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ec);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_108);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      uVar4 = FUN_0060237b(local_d0,local_b4);
      FUN_007a67cd(uVar4);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_d0);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4);
    local_8 = *(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                **)local_8;
    bVar7 = local_8 ==
            (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
             *)local_10;
  }
  FUN_007a679e(local_44,local_40);
  local_8 = local_44;
  if (local_44 != pbVar6) {
    do {
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)local_38,local_8);
      if (local_10 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5 = (undefined4 *)*local_10;
      }
      if (puVar5 != local_10) {
        do {
          thunk_FUN_00471fb2(puVar5 + 2);
          if (local_98 != '\0') {
            pbVar2 = local_38;
            pbVar6 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)FUN_0060237b(local_d0,local_b4);
            bVar7 = std::operator==(pbVar6,(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                            *)pbVar2);
            std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::
            ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      (local_d0);
            pbVar6 = local_54;
            if (bVar7) {
              for (; pbVar6 != local_50; pbVar6 = pbVar6 + 0x1c) {
                std::
                basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ::
                basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                          ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                            *)local_74,pbVar6);
                _Str2 = (wchar_t *)
                        std::
                        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        ::c_str((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                 *)local_38);
                _Str1 = (wchar_t *)
                        std::
                        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        ::c_str((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                 *)local_74);
                iVar1 = _wcsicmp(_Str1,_Str2);
                if (iVar1 == 0) {
                  std::
                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  ::
                  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                              *)local_74);
                  goto LAB_007a770a;
                }
                std::
                basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ::
                ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                          ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                            *)local_74);
              }
              FUN_007a6a21(&stack0x00000004,local_b4);
              FUN_007a67cd(local_38);
            }
          }
LAB_007a770a:
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4);
          puVar5 = (undefined4 *)*puVar5;
        } while (puVar5 != local_10);
      }
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)local_38);
      local_8 = local_8 + 0x1c;
    } while (local_8 != local_40);
  }
  FUN_007a676e();
  FUN_007a676e();
  thunk_FUN_0042d668();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


