/*
 * Program: BF1942_r.exe
 * Function: FUN_00778ad7
 * Entry: 00778ad7
 * Naming: address-based
 */


undefined4 FUN_00778ad7(void)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  char *pcVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [31];
  char local_5;
  
  FUN_00773bdc();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  local_5 = FUN_00774964(local_24);
  cVar2 = FUN_00774351();
  if (((local_5 != '\0') && (cVar2 != '\0')) && (*(int *)(DAT_00c059c0 + 4) != 0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"gamespy")
    ;
    FUN_004be962(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    *(undefined4 *)(in_ECX + 0x310) = 0;
    *(undefined4 *)(in_ECX + 800) = 0;
    FUN_008e8c9b();
    iVar1 = *(int *)(in_ECX + 8);
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(iVar1 + 0x54) = 0;
    *(undefined4 *)(iVar1 + 0x50) = 0;
    FUN_00775a41();
    FUN_00778a66(in_ECX + 0x2fc);
    *(undefined1 *)(in_ECX + 0x308) = 0;
    FUN_00774209(0);
    bVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                      (local_24);
    if (bVar3) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"gamespy");
      FUN_004beaab(local_40);
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"gamespy");
      uVar6 = 1;
      pcVar4 = (char *)std::operator+((char *)local_78,
                                      (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       *)&DAT_00af41c0);
      uVar5 = std::operator+(local_5c,pcVar4);
      FUN_004bdf33(local_40,uVar5,uVar6);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    *(undefined1 *)(in_ECX + 0x29c) = 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return 1;
}


