/*
 * Program: BF1942_r.exe
 * Function: FUN_00703256
 * Entry: 00703256
 * Naming: address-based
 */


undefined4 *
FUN_00703256(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  undefined4 *puVar6;
  int *piVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  char *pcVar9;
  undefined4 *puVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [20];
  uint local_1c;
  int local_10;
  int *local_c;
  char local_5;
  
  thunk_FUN_0049c0f6("ShaderManager_load",&DAT_00bfe574);
  local_10 = in_ECX + 8;
  puVar6 = (undefined4 *)0x0;
  FUN_00701f24(&local_c,param_1);
  local_5 = '\0';
  if (local_c != *(int **)(in_ECX + 0xc)) {
    puVar6 = (undefined4 *)local_c[10];
    local_5 = '\x01';
    if (puVar6 != (undefined4 *)0x0) goto LAB_007033f8;
  }
  if (*(undefined4 **)(in_ECX + 0x28) == (undefined4 *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)**(undefined4 **)(in_ECX + 0x28);
  }
  if (piVar7 != *(int **)(in_ECX + 0x28)) {
    do {
      local_c = (int *)(**(code **)(*(int *)piVar7[2] + 0x18))();
      uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find_first_of(param_1,':',0);
      if ((local_c[5] == 0) && (uVar2 == 0xffffffff)) {
        puVar6 = (undefined4 *)(**(code **)(*(int *)piVar7[2] + 0xc))(param_1);
LAB_00703357:
        if (puVar6 != (undefined4 *)0x0) goto LAB_007033f8;
      }
      else if (local_c[5] + 1U <= *(uint *)(param_1 + 0x14)) {
        std::operator+(local_30,(char *)local_c);
        cVar1 = FUN_00601d6a(local_1c);
        if (cVar1 != '\0') {
          local_c = (int *)piVar7[2];
          iVar4 = *local_c;
          uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::substr(param_1,(uint)local_84,local_1c);
          puVar6 = (undefined4 *)(**(code **)(iVar4 + 0xc))(uVar3);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84);
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
        goto LAB_00703357;
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)*(int *)(in_ECX + 0x28));
    if (puVar6 != (undefined4 *)0x0) goto LAB_007033f8;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_68,"Engine\\RendShader\\ShaderManager.cpp");
  iVar4 = FUN_006018db(0,local_68,0x4f,local_4c);
  pcVar9 = "\", loading default shader instead";
  pbVar8 = param_1;
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                           "Couldn\'t load shader \"");
  pbVar5 = std::operator<<(pbVar5,pbVar8);
  std::operator<<(pbVar5,pcVar9);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  puVar6 = (undefined4 *)FUN_0070146a();
  local_5 = '\x01';
LAB_007033f8:
  (**(code **)*puVar6)();
  if (local_5 == '\0') {
    puVar10 = puVar6;
    FUN_00702eff(param_1);
    FUN_007012b1(puVar10);
  }
  thunk_FUN_0049c128();
  return puVar6;
}


