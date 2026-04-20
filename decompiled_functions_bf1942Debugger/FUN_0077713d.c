/*
 * Program: BF1942_r.exe
 * Function: FUN_0077713d
 * Entry: 0077713d
 * Naming: address-based
 */


undefined4 FUN_0077713d(void)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  char *pcVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_178 [8];
  undefined4 uStack_170;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_15c [8];
  undefined4 uStack_154;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_150;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_007731bb();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x278),pbVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  pbStack_150 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x777191;
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_3c,pbVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if ((*(int *)(DAT_00c1de90 + 0x6dc) == -1) || (*(int *)(in_ECX + 0x18) != 0)) {
    if (*(int *)(in_ECX + 0x18) == 2) {
      *(undefined4 *)(in_ECX + 0x18) = 0;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(in_ECX + 0x278));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_74,"BFMenu\\InternetMenu.cpp");
    pbStack_150 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0;
    uStack_154 = 0x777212;
    iVar3 = FUN_006018db();
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_58);
    pbStack_150 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x77722f;
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Joining: ");
    std::operator<<(pbVar5,pcVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                      (local_58);
    if (bVar1) {
      *(undefined4 *)(in_ECX + 0x18) = 0;
      *(undefined4 *)(DAT_00c1de90 + 0x1c4) = 0x40000000;
    }
    else {
      FUN_007ab7f3();
      if (DAT_00c06104 == 0) {
        uStack_170 = 0x7772ab;
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::operator+(local_20,(char *)local_58);
        std::operator+(abStack_15c,pbVar2);
        FUN_00776567();
      }
      else {
        *(undefined4 *)(DAT_00c1de90 + 0x6dc) = 2;
        *(undefined1 *)(DAT_00c1c248 + 0x3ee) = 0;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                  (local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                  (local_58);
        pbStack_150 = local_20;
        uStack_154 = 0x777301;
        FUN_00601cbf();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_15c,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_178,local_20);
        thunk_FUN_0048ca01();
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  }
  else {
    *(undefined4 *)(in_ECX + 0x18) = 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  return 1;
}


