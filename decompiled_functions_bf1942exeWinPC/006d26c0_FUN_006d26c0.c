// Function: FUN_006d26c0
// Address: 006d26c0


void __fastcall FUN_006d26c0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 *local_40;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_38 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_1c [28];
  
  if (*(char *)(param_1 + 0x2a4) != '\0') {
    local_40 = (undefined4 *)(param_1 + 0x27c);
    iVar4 = 0x78c;
    do {
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_38,(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                           *)(*(int *)(DAT_00a5c630 + 0x18) + 0xd0 + iVar4));
      uVar1 = *(undefined4 *)(param_1 + 4);
      iVar2 = *(int *)*local_40;
      puVar3 = std::
               basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               ::c_str(local_38);
      (**(code **)(iVar2 + 0x50))(uVar1,puVar3);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_1c,local_38);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)(param_1 + -0x628 + iVar4),abStack_1c);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_1c);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_38);
      local_40 = local_40 + 1;
      iVar4 = iVar4 + 0x1c;
    } while (iVar4 < 0x86c);
    *(undefined1 *)(param_1 + 0x2a4) = 0;
  }
  return;
}


