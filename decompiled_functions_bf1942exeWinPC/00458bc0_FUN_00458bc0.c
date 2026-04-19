// Function: FUN_00458bc0
// Address: 00458bc0


undefined4 __thiscall
FUN_00458bc0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  char local_84 [4];
  int local_80;
  int local_7c;
  int local_78;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  int local_58;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  puVar1 = *(undefined4 **)(param_3 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *puVar1;
  }
  local_78 = param_1;
  FUN_0063cfb0(&local_7c,uVar7,puVar1);
  local_80 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
  local_84[0] = *(char *)(param_1 + 0xc);
  uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (param_2,local_84,0,1);
  if (uVar5 != *(uint *)npos_exref) {
    do {
      pbVar8 = local_74;
      piVar6 = &local_7c;
      uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              substr(param_2,(uint)local_1c,uVar5 + 1);
      cVar4 = FUN_004588f0(uVar7,piVar6,pbVar8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      if (cVar4 != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_38,local_74);
        local_58 = local_7c;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_54,local_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
        iVar2 = *(int *)(param_3 + 4);
        iVar3 = *(int *)(iVar2 + 4);
        piVar6 = (int *)FUN_0045baf0(0x28);
        if (piVar6 != (int *)0x0) {
          *piVar6 = iVar2;
          piVar6[1] = iVar3;
          piVar6[2] = local_58;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(piVar6 + 3),local_54);
        }
        FUN_00478d70(1);
        *(int **)(iVar2 + 4) = piVar6;
        *(int **)piVar6[1] = piVar6;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
        param_1 = local_78;
      }
      local_84[0] = *(char *)(param_1 + 0xc);
      local_80 = local_80 + 1;
      uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find(param_2,local_84,uVar5 + 1,1);
    } while (uVar5 != *(uint *)npos_exref);
    if (local_80 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
      return 1;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
  return 0;
}


