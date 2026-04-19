// Function: FUN_007fa300
// Address: 007fa300


undefined4 __fastcall
FUN_007fa300(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,pcVar3);
  (**(code **)(*DAT_009a2380 + 0xc))(local_1c,2,0);
  FUN_006193a0(&stack0xffffffcc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffd4);
  iVar1 = DAT_00a8fc64 + DAT_00a8fc68 + -1;
  uVar4 = (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2;
  iVar2 = uVar4 * -4;
  if (DAT_00a8fc60 <= uVar4) {
    uVar4 = uVar4 - DAT_00a8fc60;
  }
  if (*(int *)(*(int *)(DAT_00a8fc5c + uVar4 * 4) + (iVar1 + iVar2) * 4) == 0) {
    if ((DAT_00a8fc68 != 0) && (DAT_00a8fc68 = DAT_00a8fc68 + -1, DAT_00a8fc68 == 0)) {
      DAT_00a8fc64 = 0;
    }
    return 0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffd4,"");
  FUN_0059d290(&stack0xffffffd4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffd4);
  FUN_007fa270();
  return 1;
}


