/*
 * Program: BF1942_r.exe
 * Function: FUN_0077c56b
 * Entry: 0077c56b
 * Naming: address-based
 */


void FUN_0077c56b(void)

{
  bool bVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_13c [8];
  undefined4 uStack_134;
  undefined4 uStack_130;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (DAT_00c285dc != (int *)0x0) {
    iVar2 = (**(code **)(*DAT_00c285dc + 0x20))();
    if (iVar2 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x128);
      if (*(int *)(iVar2 + 0xac) != 2) {
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 0x10c);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_13c,pbVar3);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               thunk_FUN_00496df3(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_3c,pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      bVar1 = std::operator!=(local_3c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        *)(*(int *)(DAT_00d07898 + 0x10) + 0x38));
      if (bVar1) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_58,"Language");
        FUN_0090dd4d();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_13c,local_3c);
        FUN_0077bf52();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_58,"BFMenu\\SoundMusic.cpp");
        iVar2 = *(int *)(DAT_00d07898 + 0x10);
        uStack_130 = 0;
        uStack_134 = 0x77c67b;
        iVar4 = FUN_006018db();
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (iVar2 + 0x38);
        uStack_130 = 0x77c68e;
        pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar4 + 0x40),"Setting mVoiceLanguage: ");
        std::operator<<(pbVar5,pbVar3);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        if (*(undefined4 **)(in_ECX + 0x6f0) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)(in_ECX + 0x6f0))();
          iVar2 = FUN_005fccda();
          *(int *)(in_ECX + 0x6f0) = iVar2;
          if (iVar2 != 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_20,"Menu/MenuRadioSound.ssc");
            (**(code **)(**(int **)(in_ECX + 0x6f0) + 8))();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
            (**(code **)(**(int **)(in_ECX + 0x6f0) + 0x24))();
          }
        }
        if (*(int *)(in_ECX + 0x6f4) != 0) {
          iVar2 = FUN_005fccda();
          *(int *)(in_ECX + 0x6f4) = iVar2;
          if (iVar2 != 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_20,"bf1942/Game/GamePlay.ssc");
            (**(code **)(**(int **)(in_ECX + 0x6f4) + 8))();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
            (**(code **)(**(int **)(in_ECX + 0x6f4) + 0x24))();
          }
        }
        if (*(int *)(in_ECX + 0x6f8) != 0) {
          iVar2 = FUN_005fccda();
          *(int *)(in_ECX + 0x6f8) = iVar2;
          if (iVar2 != 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_20,"bf1942/Game/CTF.ssc");
            (**(code **)(**(int **)(in_ECX + 0x6f8) + 8))();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
            (**(code **)(**(int **)(in_ECX + 0x6f8) + 0x24))();
          }
        }
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
  }
  return;
}


