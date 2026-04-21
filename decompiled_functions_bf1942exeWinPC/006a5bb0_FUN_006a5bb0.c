// Function: FUN_006a5bb0
// Address: 006a5bb0


void __fastcall FUN_006a5bb0(int param_1)

{
  bool bVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [16];
  undefined4 uStack_4c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  if (DAT_0097d76c != (int *)0x0) {
    iVar2 = (**(code **)(*DAT_0097d76c + 0x20))();
    if (iVar2 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x128);
      if (*(int *)(iVar2 + 0xac) != 2) {
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0x10c);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_5c,pbVar3);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_0045d080(abStack_1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (abStack_38,pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
      uStack_4c = 0x6a5c3a;
      bVar1 = std::operator!=(abStack_38,
                              (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)(*(int *)(DAT_00a5c630 + 0x10) + 0x38));
      if (bVar1) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_1c,"Language");
        FUN_007fa1a0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
        iVar2 = *(int *)(DAT_00a5c630 + 0x10);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_1c,abStack_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (iVar2 + 0x38),abStack_1c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
        if (*(undefined4 **)(param_1 + 0x6f0) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)(param_1 + 0x6f0))();
          iVar2 = FUN_0057b940();
          *(int *)(param_1 + 0x6f0) = iVar2;
          if (iVar2 != 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1c,"Menu/MenuRadioSound.ssc");
            (**(code **)(**(int **)(param_1 + 0x6f0) + 8))();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_20);
            uStack_4c = 0x6a5cef;
            (**(code **)(**(int **)(param_1 + 0x6f0) + 0x24))();
          }
        }
        if (*(int *)(param_1 + 0x6f4) != 0) {
          iVar2 = FUN_0057b940();
          *(int *)(param_1 + 0x6f4) = iVar2;
          if (iVar2 != 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1c,"bf1942/Game/GamePlay.ssc");
            (**(code **)(**(int **)(param_1 + 0x6f4) + 8))();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_20);
            uStack_4c = 0x6a5d3e;
            (**(code **)(**(int **)(param_1 + 0x6f4) + 0x24))();
          }
        }
        if (*(int *)(param_1 + 0x6f8) != 0) {
          iVar2 = FUN_0057b940();
          *(int *)(param_1 + 0x6f8) = iVar2;
          if (iVar2 != 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1c,"bf1942/Game/CTF.ssc");
            (**(code **)(**(int **)(param_1 + 0x6f8) + 8))();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_20);
            uStack_4c = 0x6a5d8d;
            (**(code **)(**(int **)(param_1 + 0x6f8) + 0x24))();
          }
        }
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
    }
  }
  return;
}


