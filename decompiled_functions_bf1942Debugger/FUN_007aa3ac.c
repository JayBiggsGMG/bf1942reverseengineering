/*
 * Program: BF1942_r.exe
 * Function: FUN_007aa3ac
 * Entry: 007aa3ac
 * Naming: address-based
 */


void FUN_007aa3ac(char param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  ushort *puVar2;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar3;
  int in_ECX;
  undefined1 auStack_194 [8];
  undefined4 uStack_18c;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_178 [8];
  undefined4 uStack_170;
  undefined4 uStack_16c;
  char cVar4;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_90 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_74 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"BFMenu\\GeneralOptions.cpp");
  uStack_16c = 0;
  uStack_170 = 0x7aa3f0;
  iVar1 = FUN_006018db();
  uStack_16c = 0x7aa403;
  cVar4 = param_1;
  this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                         "setToolTip: ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,(bool)cVar4);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  *(char *)(in_ECX + 0x2c) = param_1;
  if (param_1 == '\0') {
    *(undefined1 *)(DAT_00d15c88 + 8) = 0;
    *(undefined4 *)(DAT_00d15c88 + 0x10) = 0;
    *(undefined1 *)(DAT_00d15c88 + 0x2fd) = 1;
  }
  else {
    *(undefined1 *)(DAT_00d15c88 + 0x2fc) = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"TOOLTIP_TURN_OFF");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"TOOLTIP_ON");
    FUN_0060237b();
    puVar2 = (ushort *)thunk_FUN_0046ff4d();
    uStack_18c = 0x7aa4b6;
    pbVar3 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)std::operator+(local_58,puVar2);
    std::operator+(abStack_178,pbVar3);
    FUN_0060237b(auStack_194,local_3c);
    FUN_007a3fd6();
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (local_58);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (local_90);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (local_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return;
}


