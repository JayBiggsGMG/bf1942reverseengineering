// Function: FUN_0044ed70
// Address: 0044ed70


undefined4 __thiscall
FUN_0044ed70(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  bool bVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d4 [20];
  undefined4 uStack_c0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b8 [24];
  undefined4 uStack_a0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_98 [16];
  undefined4 uStack_88;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*(char *)(param_1 + 0x14c) == '\0') {
    *(undefined1 *)(param_1 + 0x3ee) = 0;
    FUN_00461b10();
    uStack_a0 = 0x44edaa;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_98,"");
    FUN_0044c9c0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
    uStack_88 = 0x44edd0;
    bVar1 = std::operator==(param_3,"");
    if (bVar1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_38,"DEFAULT_PLAYER_NAME");
      uStack_88 = 0x44edfa;
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00581520();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_70,pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_70,param_3);
    }
    *(undefined4 *)(param_1 + 0x218) = 1;
    FUN_00412410();
    cVar2 = (**(code **)(*DAT_0095f8d4 + 0xc))();
    if (cVar2 != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
      uStack_88 = 0x44ee67;
      bVar1 = std::operator==(param_2,"");
      if (bVar1) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (abStack_54,"mattiash2");
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (abStack_54,param_2);
      }
      (**(code **)(*DAT_0095f8d4 + 0x11c))();
      uStack_a0 = 0x44eeae;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_98,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000010);
      uStack_c0 = 0x44eec6;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_b8,local_70);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_d4,abStack_54);
      iVar4 = FUN_0044da40();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0x2e4),abStack_54);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0x300),local_70);
      if (iVar4 == 1) {
        *(undefined1 *)(param_1 + 300) = 0;
        (**(code **)(*DAT_0097d764 + 100))();
        FUN_00461b10();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0x00000010);
        return 1;
      }
      if (iVar4 == 2) {
        *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x38) + 8) = 2;
      }
      else if (iVar4 == 3) {
        *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x38) + 8) = 3;
      }
      else if (iVar4 == 4) {
        *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x38) + 0x44) = 2;
      }
      else if (iVar4 == 6) {
        *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x38) + 0x44) = 4;
      }
      else {
        *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x38) + 0x44) = 1;
      }
      FUN_00461b10();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000010);
  return 0;
}


