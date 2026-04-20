/*
 * Program: BF1942_r.exe
 * Function: FUN_0077eb23
 * Entry: 0077eb23
 * Naming: address-based
 */


void FUN_0077eb23(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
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
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_74 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  pbStack_84 = param_1;
  pbStack_88 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x1;
  pbStack_8c = local_58;
  uStack_90 = 0x77eb43;
  FUN_008e535f();
  pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_58;
  pbStack_88 = local_20;
  pbStack_8c = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x77eb52;
  thunk_FUN_00496e91();
  pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x77eb5b;
  bVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    (local_20);
  if (!bVar3) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_9c,local_20);
    FUN_0077e8e5();
  }
  iVar2 = *param_2;
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      pbStack_84 = param_1;
      pbStack_88 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x77eb93;
      FUN_008e5a0f();
    }
    else {
      pbVar4 = param_1;
      if ((int)param_1 < (int)(param_1 + iVar2 + -1)) {
        do {
          pbStack_88 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)0x1;
          pbStack_8c = local_74;
          uStack_90 = 0x77ebb4;
          pbStack_84 = pbVar4;
          FUN_008e535f();
          pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)local_74;
          pbStack_88 = local_3c;
          pbStack_8c = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)0x77ebc3;
          thunk_FUN_00496e91();
          pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)0x77ebcc;
          bVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::empty(local_3c);
          if ((!bVar3) && (param_1 != pbVar4)) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_9c,local_3c);
            FUN_0077e8e5();
          }
          pbVar1 = pbVar4 + 1;
          pbStack_8c = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)0x77ebfd;
          pbStack_88 = pbVar1;
          pbStack_84 = pbVar4;
          FUN_008e7c93();
          pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)0x77ec09;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
          pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)0x77ec12;
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (local_74);
          pbVar4 = pbVar1;
        } while ((int)pbVar1 < (int)(param_1 + *param_2 + -1));
      }
    }
    *param_2 = *param_2 + -1;
  }
  pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x77ec2d;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x77ec36;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_58);
  return;
}


