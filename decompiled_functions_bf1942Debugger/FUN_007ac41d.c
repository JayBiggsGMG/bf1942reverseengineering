/*
 * Program: BF1942_r.exe
 * Function: FUN_007ac41d
 * Entry: 007ac41d
 * Naming: address-based
 */


void FUN_007ac41d(void)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int *piVar3;
  undefined4 uVar4;
  char *pcVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  undefined4 *puVar7;
  int iStack00000004;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [32];
  int *local_18;
  int *local_10;
  int local_c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_8;
  
  pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (in_ECX + 0xb0);
  puVar7 = (undefined4 *)(in_ECX + 0x1c8);
  local_c = 7;
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0077314d(*puVar7,local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (pbVar6,pbVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    puVar7 = puVar7 + 1;
    pbVar6 = pbVar6 + 0x1c;
    local_c = local_c + -1;
  } while (local_c != 0);
  piVar3 = (int *)FUN_0057b6bd();
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 8))(0xc4c5);
    if (piVar3 != (int *)0x0) {
      local_c = 0;
      uVar4 = (**(code **)(*piVar3 + 0x40))();
      thunk_FUN_004ad15a(uVar4);
      local_10 = (int *)*local_18;
      if (local_10 != local_18) {
        local_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  (in_ECX + 0xb0);
        iStack00000004 = 1;
        puVar7 = (undefined4 *)(in_ECX + 0x1c8);
        do {
          piVar3 = (int *)local_10[4];
          cVar1 = (**(code **)(*piVar3 + 0x14))();
          if (cVar1 != '\0') {
            piVar3 = (int *)(**(code **)(*piVar3 + 0xc))();
            if (piVar3 != (int *)0x0) {
              pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(**(code **)(*piVar3 + 0x18))();
              pcVar5 = std::
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       ::c_str(pbVar6);
              uVar4 = FUN_00601cbf(local_38,"(%d) %s",iStack00000004,pcVar5);
              pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_0077314d(*puVar7,uVar4);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=(local_8,pbVar6);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_54);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_38);
              local_c = local_c + 1;
            }
          }
          local_8 = local_8 + 0x1c;
          puVar7 = puVar7 + 1;
          iStack00000004 = iStack00000004 + 1;
          thunk_FUN_0046e20d();
        } while (local_10 != local_18);
        if (1 < local_c) {
          *(undefined1 *)(in_ECX + 0xad) = 1;
        }
      }
      thunk_FUN_004acd1d();
    }
  }
  return;
}


