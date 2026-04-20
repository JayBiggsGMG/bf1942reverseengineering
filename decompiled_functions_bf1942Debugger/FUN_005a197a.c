/*
 * Program: BF1942_r.exe
 * Function: FUN_005a197a
 * Entry: 005a197a
 * Naming: address-based
 */


basic_istream<char,struct_std::char_traits<char>_> * FUN_005a197a(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  basic_istream<char,struct_std::char_traits<char>_> *local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::operator>>(local_8,local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"R");
  iVar3 = FUN_00601cf4();
  if (iVar3 == 0) {
    bVar1 = std::operator==(local_24,"0");
    if (bVar1) goto LAB_005a19eb;
    bVar1 = std::operator==(local_24,"4");
    if (bVar1) goto LAB_005a19eb;
    bVar1 = false;
  }
  else {
LAB_005a19eb:
    bVar1 = true;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  if (!bVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"G");
    iVar3 = FUN_00601cf4();
    if (iVar3 == 0) {
      bVar2 = std::operator==(local_24,"1");
      if (bVar2) goto LAB_005a1a3d;
      bVar2 = std::operator==(local_24,"5");
      if (bVar2) goto LAB_005a1a3d;
    }
    else {
LAB_005a1a3d:
      bVar1 = true;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    if (bVar1) {
      *in_EDX = 5;
      goto LAB_005a1b36;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"B");
    iVar3 = FUN_00601cf4();
    if (iVar3 == 0) {
      bVar1 = std::operator==(local_24,"2");
      if (bVar1) goto LAB_005a1a9a;
      bVar1 = std::operator==(local_24,"6");
      if (bVar1) goto LAB_005a1a9a;
      bVar1 = false;
    }
    else {
LAB_005a1a9a:
      bVar1 = true;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    if (bVar1) {
      *in_EDX = 6;
      goto LAB_005a1b36;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\WorldObjTemplVehicle\\Module.cpp");
    iVar3 = FUN_006018db(2,local_40,0xe2,local_5c);
    pcVar6 = " is an unknown Heat Bar Type.";
    pbVar5 = local_24;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Error: ");
    pbVar4 = std::operator<<(pbVar4,pbVar5);
    std::operator<<(pbVar4,pcVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  }
  *in_EDX = 4;
LAB_005a1b36:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return local_8;
}


