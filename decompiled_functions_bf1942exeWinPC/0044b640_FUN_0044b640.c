// Function: FUN_0044b640
// Address: 0044b640


undefined4 __fastcall FUN_0044b640(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  int *piVar4;
  int local_40;
  int local_3c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_1 + 0x7d4));
  FUN_005810a0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  iVar1 = *(int *)(param_1 + 0x71c);
  local_40 = FUN_00446250(local_38);
  if (local_40 != *(int *)(param_1 + 0x71c)) {
    bVar3 = std::operator<(local_38,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)(local_40 + 0xc));
    if (!bVar3) {
      piVar4 = &local_40;
      goto LAB_0044b6b8;
    }
  }
  local_3c = *(int *)(param_1 + 0x71c);
  piVar4 = &local_3c;
LAB_0044b6b8:
  if (*piVar4 != iVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    return 0;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x714);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  return uVar2;
}


