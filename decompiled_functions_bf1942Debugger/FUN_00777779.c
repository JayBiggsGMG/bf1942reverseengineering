/*
 * Program: BF1942_r.exe
 * Function: FUN_00777779
 * Entry: 00777779
 * Naming: address-based
 */


undefined4 FUN_00777779(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int iVar2;
  char *pcVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int in_ECX;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_164 [8];
  undefined4 uStack_15c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_158;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  iVar5 = 0;
  if (*(char *)(in_ECX + 0x29d) == '\0') {
    pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_007731bb();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x278),pbVar1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(in_ECX + 0x278));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_7c,"BFMenu\\InternetMenu.cpp");
    pbStack_158 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0;
    uStack_15c = 0x7777fd;
    iVar2 = FUN_006018db();
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_24);
    pbStack_158 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x77781a;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Adding: ");
    std::operator<<(pbVar4,pcVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    pbStack_158 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x777853;
    FUN_00601cbf();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe98,local_24);
    thunk_FUN_0041be28(local_44);
    FUN_00775ea9();
    thunk_FUN_0041d03d();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    iVar2 = FUN_00775ea9();
    if (local_8 == *(int *)(iVar2 + 4)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_164,local_24);
      iVar2 = FUN_008e56a0();
      if (iVar2 == -1) {
        FUN_007ab7f3();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX + 0x2a8),local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX + 0x2c4),local_60);
        *(undefined1 *)(in_ECX + 0x29d) = 1;
        *(bool *)(in_ECX + 0x2a4) = *(char *)(in_ECX + 0x308) != '\0';
        if (*(int *)(DAT_00c059c0 + 4) != 0) {
          do {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_40,"gamespy");
            pbStack_158 = local_40;
            uStack_15c = 0x77798f;
            FUN_004bdf87();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
            iVar5 = iVar5 + 1;
          } while (iVar5 < 100);
        }
        FUN_00777427();
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_164,"ADD_SERVER_ALREADY_EXISTS_LOCAL");
        FUN_0077e1a1();
      }
    }
    else {
      (**(code **)(**(int **)(in_ECX + 0xc) + 0x70))();
      FUN_008e7c79();
      FUN_007ab7f3();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  return 1;
}


