/*
 * Program: BF1942_r.exe
 * Function: FUN_006f5e1a
 * Entry: 006f5e1a
 * Naming: address-based
 */


bool FUN_006f5e1a(void)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  undefined4 *puVar7;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = 0;
  iVar2 = (**(code **)(**(int **)(in_ECX + 0x8c) + 0x18))(*(int **)(in_ECX + 0x8c),0);
  *(int *)(in_ECX + 0xac) = iVar2;
  pvVar3 = (void *)thunk_FUN_00494ed3(iVar2 * 0x14);
  if (pvVar3 == (void *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar3,0x14,iVar2,(_func_void_ptr_void_ptr *)&LAB_00409a7f);
  }
  iVar2 = 0;
  *(void **)(in_ECX + 0xa8) = pvVar3;
  local_8 = 0;
  if (0 < *(int *)(in_ECX + 0xac)) {
    do {
      iVar4 = (**(code **)(**(int **)(in_ECX + 0x8c) + 0x1c))
                        (*(int **)(in_ECX + 0x8c),0,local_8,&local_20);
      if (iVar4 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_74,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
        local_10 = FUN_006018db(0,local_74,0x31c,local_3c);
        uVar5 = (**(code **)(**(int **)(in_ECX + 0x8c) + 0x1c))
                          (*(int **)(in_ECX + 0x8c),0,local_8,&local_20);
        uVar5 = FUN_004b299a(uVar5);
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_ac,uVar5);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_10 + 0x40),
                        pbVar6);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      }
      cVar1 = FUN_006f5414(&local_20);
      if (cVar1 != '\0') {
        *(undefined4 *)(iVar2 + *(int *)(in_ECX + 0xa8)) = local_20;
        *(undefined4 *)(iVar2 + 4 + *(int *)(in_ECX + 0xa8)) = local_1c;
        *(undefined4 *)(iVar2 + 0xc + *(int *)(in_ECX + 0xa8)) = local_18;
        *(undefined1 *)(iVar2 + 0x10 + *(int *)(in_ECX + 0xa8)) = 0;
        uVar5 = FUN_006f1e8a(local_14);
        *(undefined4 *)(iVar2 + 8 + *(int *)(in_ECX + 0xa8)) = uVar5;
        if (*(int *)(iVar2 + 8 + *(int *)(in_ECX + 0xa8)) != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_58,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
          local_10 = FUN_006018db(2,local_58,0x32a,local_90);
          puVar7 = (undefined4 *)(*(int *)(in_ECX + 0xa8) + iVar2);
          pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_c8,"Storing disp mode  W: %i H: %i : B: %i : R: %i",*puVar7,
                                puVar7[1],puVar7[2],puVar7[3]);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_10 + 0x40),
                          pbVar6);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
          local_c = local_c + 1;
          iVar2 = iVar2 + 0x14;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(in_ECX + 0xac));
  }
  *(int *)(in_ECX + 0xac) = local_c;
  return 0 < local_c;
}


