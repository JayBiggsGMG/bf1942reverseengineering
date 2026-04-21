// Function: FUN_006c0240
// Address: 006c0240


undefined4 __fastcall FUN_006c0240(int param_1)

{
  bool bVar1;
  uint uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  undefined4 *puVar4;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_84 [28];
  undefined4 uStack_68;
  undefined4 *local_40;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*(char *)(param_1 + 0xc0) == '\0') {
    FUN_007d4e50();
    FUN_007d4e50();
    FUN_007d4e50();
    FUN_00619420();
    if (local_40 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)*local_40;
    }
    for (; puVar4 != local_40; puVar4 = (undefined4 *)*puVar4) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(puVar4 + 2));
      bVar1 = std::operator==(local_1c,"Conquest");
      if (bVar1) {
        (**(code **)(**(int **)(param_1 + 0xb8) + 0x70))();
      }
      FUN_005815b0();
      uVar2 = std::
              basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              ::find(local_38,(ushort *)&DAT_0091c8b8,0);
      while (uVar2 != 0xffffffff) {
        uVar2 = std::
                basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ::find_first_of(local_38,(ushort *)&DAT_0091c8b8,0);
        uStack_68 = 0x6c0323;
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::replace(local_38,uVar2,1,(ushort *)&DAT_008d636c);
        uVar2 = std::
                basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ::find(local_38,(ushort *)&DAT_0091c8b8,0);
      }
      uStack_68 = 0x3f800000;
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_84,local_38);
      FUN_007d48b0(0);
      uStack_68 = 0x3f800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 abStack_84,local_1c);
      FUN_007d4730(2);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_38);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    }
    FUN_006bfbb0();
    FUN_006bfee0();
    *(undefined1 *)(param_1 + 0x60) = 0;
    *(undefined1 *)(param_1 + 0xc0) = 1;
    uStack_68 = 0x6c03ed;
    FUN_00478870();
    FUN_0045bb60();
  }
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_007d0a10();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &DAT_00a683e8,pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_007d0a10();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &DAT_00a68404,pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return 1;
}


