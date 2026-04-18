// Function: FUN_0072a700
// Address: 0072a700


void __fastcall FUN_0072a700(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iStack_68;
  int aiStack_64 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  int iStack_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  int iStack_4;
  
  iVar2 = (**(code **)(*DAT_00a89778 + 8))();
  if (iVar2 != -1) {
    FUN_007230f0(&iStack_68,&stack0x00000004);
    if (iStack_68 == *(int *)(param_1 + 0x14)) {
      iVar2 = (**(code **)(*DAT_00a89778 + 8))();
      iVar2 = FUN_0045baf0(iVar2 << 2);
      iVar5 = 0;
      iVar3 = (**(code **)(*DAT_00a89778 + 8))();
      if (0 < iVar3) {
        do {
          *(undefined4 *)(iVar2 + iVar5 * 4) = 0;
          iVar5 = iVar5 + 1;
          iVar3 = (**(code **)(*DAT_00a89778 + 8))();
        } while (iVar5 < iVar3);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_5c,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_40,abStack_5c);
      iStack_24 = iVar2;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_20,abStack_40);
      iStack_4 = iStack_24;
      FUN_00720b80(aiStack_64,abStack_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
      iStack_68 = FUN_00672e00(&stack0x00000004);
      if ((iStack_68 == *(int *)(param_1 + 0x14)) ||
         (bVar1 = std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  *)&stack0x00000004,
                                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  *)(iStack_68 + 0xc)), bVar1)) {
        aiStack_64[0] = *(int *)(param_1 + 0x14);
        piVar4 = aiStack_64;
      }
      else {
        piVar4 = &iStack_68;
      }
      *(int *)(param_1 + 0x1c) = *piVar4;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    return;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


