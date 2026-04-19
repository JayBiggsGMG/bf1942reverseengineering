// Function: FUN_00616620
// Address: 00616620


void __thiscall FUN_00616620(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 in_stack_00000020;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_68 [28];
  undefined4 uStack_4c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_48;
  undefined4 uStack_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_40;
  undefined4 local_24 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  iVar1 = *(int *)(param_1 + 0x430);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x150);
    uVar4 = 0;
    local_24[0] = 0;
    local_24[1] = 0;
    for (iVar3 = 0;
        ((iVar2 != 0 && (uVar4 < (uint)((*(int *)(iVar1 + 0x154) - iVar2) / 0xc))) && (iVar3 < 0xd))
        ; iVar3 = iVar3 + 0xc) {
      local_24[uVar4] = *(undefined4 *)(*(int *)(iVar1 + 0x150) + 4 + iVar3);
      uVar4 = uVar4 + 1;
    }
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x61669b;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000004);
    pbStack_40 = local_1c;
    uStack_44 = local_24[0];
    pbStack_48 = local_1c;
    uStack_4c = in_stack_00000020;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_68,local_1c);
    FUN_00616200();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


