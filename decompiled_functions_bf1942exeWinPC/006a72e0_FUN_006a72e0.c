// Function: FUN_006a72e0
// Address: 006a72e0


void FUN_006a72e0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  FUN_004421c0();
  piVar2 = (int *)0x0;
  if ((undefined4 *)DAT_00a6bd20[3] != (undefined4 *)0x0) {
    piVar2 = *(int **)DAT_00a6bd20[3];
  }
  if (piVar2 == (int *)DAT_00a6bd20[3]) {
    *DAT_00a6bd20 = 0;
    return;
  }
  do {
    iVar1 = piVar2[2];
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(iVar1 + 0x1c));
    iVar3 = FUN_00580ef0();
    if (iVar3 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      *DAT_00a6bd20 = iVar1;
      return;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    piVar2 = (int *)*piVar2;
  } while (piVar2 != (int *)DAT_00a6bd20[3]);
  *DAT_00a6bd20 = iVar1;
  return;
}


