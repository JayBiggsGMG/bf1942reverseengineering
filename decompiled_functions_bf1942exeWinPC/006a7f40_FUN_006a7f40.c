// Function: FUN_006a7f40
// Address: 006a7f40


void FUN_006a7f40(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,int *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int iVar2;
  bool bVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_9c [12];
  undefined4 uStack_90;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbStack_8c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_88;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_84;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_38 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_1c [28];
  
  pbStack_84 = param_1;
  pbStack_88 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x1;
  pbStack_8c = local_38;
  uStack_90 = 0x6a7f60;
  FUN_007d0a80();
  pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_38;
  pbStack_88 = local_70;
  pbStack_8c = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x6a7f71;
  FUN_0045d110();
  pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6a7f7b;
  bVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    (local_70);
  if (!bVar3) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_9c,local_70);
    FUN_006a7d00();
  }
  iVar2 = *param_2;
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      pbStack_84 = param_1;
      pbStack_88 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6a7fb8;
      FUN_007d11d0();
    }
    else {
      pbVar4 = param_1;
      if ((int)param_1 < (int)(param_1 + iVar2 + -1)) {
        do {
          pbStack_88 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)0x1;
          pbStack_8c = local_1c;
          uStack_90 = 0x6a7fe3;
          pbStack_84 = pbVar4;
          FUN_007d0a80();
          pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)local_1c;
          pbStack_88 = local_54;
          pbStack_8c = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)0x6a7ff4;
          FUN_0045d110();
          pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)0x6a7ffe;
          bVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::empty(local_54);
          if ((!bVar3) && (param_1 != pbVar4)) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_9c,local_54);
            FUN_006a7d00();
          }
          pbVar1 = pbVar4 + 1;
          pbStack_8c = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)0x6a802d;
          pbStack_88 = pbVar1;
          pbStack_84 = pbVar4;
          FUN_007d4080();
          pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)0x6a8039;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
          pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)0x6a8043;
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (local_1c);
          pbVar4 = pbVar1;
        } while ((int)pbVar1 < (int)(param_1 + *param_2 + -1));
      }
    }
    *param_2 = *param_2 + -1;
  }
  pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6a8066;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
  pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6a8070;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_38);
  return;
}


