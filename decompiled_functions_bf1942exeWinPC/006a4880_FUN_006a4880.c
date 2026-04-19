// Function: FUN_006a4880
// Address: 006a4880


void FUN_006a4880(void)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_006d5040();
  uStack_44 = 0x6a489c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,pbVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_58,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (*(int *)(DAT_00a5c630 + 0x38) + 0xc));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_38,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(*(int *)(DAT_00a5c630 + 0x1c) + 0xc4));
  cVar1 = FUN_0044ed70(local_38,local_1c,0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  if ((DAT_0095f8d4 != (int *)0x0) && (cVar1 != '\0')) {
    uStack_44 = 0x6a490a;
    piVar3 = (int *)(**(code **)(*DAT_0095f8d4 + 8))();
    if (piVar3 != (int *)0x0) {
      uStack_44 = 5;
      uStack_48 = 0x6a4917;
      (**(code **)(*piVar3 + 0xc))();
    }
    uStack_44 = 0x6a4924;
    FUN_006d8740();
    if (*(int *)(DAT_00973ab8 + 0x6dc) == 2) {
      *(undefined1 *)(DAT_00971eac + 300) = 0;
      uStack_44 = 0x6a494a;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
      return;
    }
    *(undefined1 *)(DAT_00971eac + 300) = 1;
    uStack_44 = 0x6a4966;
    FUN_00442530();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return;
}


