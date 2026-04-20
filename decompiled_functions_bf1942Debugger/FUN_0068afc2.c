/*
 * Program: BF1942_r.exe
 * Function: FUN_0068afc2
 * Entry: 0068afc2
 * Naming: address-based
 */


int FUN_0068afc2(void)

{
  int *piVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  bool bVar7;
  undefined4 uVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  int local_20;
  undefined1 local_1c [4];
  undefined4 *local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  iVar6 = *DAT_00c4d2a0;
  uVar8 = 0;
  local_c = 0;
  local_8 = (int *)0x0;
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"")
  ;
  uVar4 = std::operator+(local_58,pbVar3);
  uVar4 = (**(code **)(iVar6 + 0x58))(uVar4,uVar8);
  FUN_00687aef(uVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_18 = (undefined4 *)thunk_FUN_0042a3f7();
    local_14 = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    (**(code **)(*piVar1 + 0x28))(local_3c,1,local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    if (local_18 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)*local_18;
    }
    bVar7 = puVar5 == local_18;
    while (local_8 = puVar5, !bVar7) {
      if (*(char *)(puVar5 + 9) == '\0') {
        local_10 = thunk_FUN_00494ed3(puVar5[10]);
        if (local_10 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_3c,"Engine\\ToolObject\\ObjectTemplateAdm.cpp");
          iVar6 = FUN_006018db(4,local_3c,0x89f,local_58);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                          "TBM: unable to allocate memory!");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
        }
        (**(code **)(*piVar1 + 0x20))(puVar5 + 2,local_10,puVar5[10],&local_20);
        if (local_20 == puVar5[10]) {
          local_c = local_c + 1;
          FUN_00604db6();
          cVar2 = FUN_00605358(puVar5 + 2,0,2,0);
          if (cVar2 != '\0') {
            FUN_00604e47(local_10,puVar5[10]);
            thunk_FUN_00604d7c();
          }
          FUN_00604dbc();
        }
      }
      puVar5 = (undefined4 *)*local_8;
      bVar7 = puVar5 == local_18;
    }
    thunk_FUN_0042d668();
    (**(code **)(*piVar1 + 4))();
  }
  return local_c;
}


