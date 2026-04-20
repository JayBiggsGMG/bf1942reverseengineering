/*
 * Program: BF1942_r.exe
 * Function: FUN_0077272f
 * Entry: 0077272f
 * Naming: address-based
 */


void FUN_0077272f(void)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_200 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1e4 [28];
  int local_1c8 [23];
  istrstream local_16c [52];
  int local_138 [23];
  istrstream local_dc [52];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [52];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_0077264b();
  FUN_0077264b();
  *(undefined4 *)(in_ECX + 0x1c) = 0x3f800000;
  FUN_0077271b();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x3c));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x58));
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601fb0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x58),pbVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8,"/");
  thunk_FUN_004760bb(local_8c);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     (local_70,"font/");
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_1e4,pbVar2);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_200,pbVar2);
  pcVar3 = (char *)std::operator+(local_20,pbVar2);
  std::operator+(local_54,pcVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_200);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1e4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8);
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_54);
  FUN_0072d856(pcVar3);
  iVar4 = FUN_0072d92c();
  if (iVar4 == 0) {
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       (local_70,"font/");
    pcVar3 = (char *)std::operator+(local_8c,pbVar2);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_a8,pcVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_54,pbVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_54);
    FUN_0072d856(pcVar3);
    iVar4 = FUN_0072d92c();
    if (iVar4 != 0) {
      uVar5 = thunk_FUN_00494ed3(iVar4);
      FUN_0072d94d(uVar5,iVar4);
      FUN_00770a9c(uVar5,iVar4,1);
      while( true ) {
        bVar1 = std::ios_base::eof((ios_base *)((int)local_1c8 + *(int *)(local_1c8[0] + 4)));
        if (bVar1) break;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        std::operator>>((basic_istream<char,struct_std::char_traits<char>_> *)local_1c8,local_20);
        iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_20,"header");
        if (iVar4 == 0) {
          FUN_00770bc9(local_1c8);
        }
        else {
          iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::compare(local_20,"kerning");
          if (iVar4 == 0) {
            FUN_00772046(local_1c8);
          }
          else {
            iVar4 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    compare(local_20,"glyphs");
            if (iVar4 == 0) {
              FUN_007720b9(local_1c8);
            }
          }
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      }
      thunk_FUN_00494f9e(uVar5);
      *(undefined4 *)(in_ECX + 0x18) = 0;
      FUN_0077258e(800,1);
      std::istrstream::~istrstream(local_16c);
      std::basic_ios<char,struct_std::char_traits<char>_>::
      ~basic_ios<char,struct_std::char_traits<char>_>
                ((basic_ios<char,struct_std::char_traits<char>_> *)local_16c);
    }
    FUN_0072d90f();
  }
  else {
    uVar5 = thunk_FUN_00494ed3(iVar4);
    FUN_0072d94d(uVar5,iVar4);
    FUN_00770a9c(uVar5,iVar4,1);
    while( true ) {
      bVar1 = std::ios_base::eof((ios_base *)((int)local_138 + *(int *)(local_138[0] + 4)));
      if (bVar1) break;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::operator>>((basic_istream<char,struct_std::char_traits<char>_> *)local_138,local_20);
      iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare(local_20,"header");
      if (iVar4 == 0) {
        FUN_00770bc9(local_138);
      }
      else {
        iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_20,"kerning");
        if (iVar4 == 0) {
          FUN_00772046(local_138);
        }
        else {
          iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::compare(local_20,"glyphs");
          if (iVar4 == 0) {
            FUN_007720b9(local_138);
          }
        }
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    thunk_FUN_00494f9e(uVar5);
    *(undefined4 *)(in_ECX + 0x18) = 0;
    FUN_0077258e(800,1);
    std::istrstream::~istrstream(local_dc);
    std::basic_ios<char,struct_std::char_traits<char>_>::
    ~basic_ios<char,struct_std::char_traits<char>_>
              ((basic_ios<char,struct_std::char_traits<char>_> *)local_dc);
  }
  FUN_0072d90f();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  return;
}


