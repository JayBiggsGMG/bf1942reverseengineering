// Function: FUN_006a77b0
// Address: 006a77b0


void __fastcall FUN_006a77b0(int param_1)

{
  int iVar1;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar2;
  ushort *puVar3;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_1c [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4 [4];
  
  FUN_006a6d30();
  *(undefined4 *)(param_1 + 0x280) = 2;
  pbVar2 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *)FUN_005815b0(local_1c,&stack0x00000004);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *)(param_1 + 0x288),pbVar2);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_1c);
  iVar1 = **(int **)(param_1 + 0x2a4);
  puVar3 = std::
           basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
           ::c_str((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)(param_1 + 0x288));
  (**(code **)(iVar1 + 0x50))(*(undefined4 *)(param_1 + 0x144),puVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4);
  return;
}


