/*
 * Program: BF1942_r.exe
 * Function: FUN_0053483e
 * Entry: 0053483e
 * Naming: address-based
 */


void FUN_0053483e(void)

{
  bool bVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  basic_istream<char,struct_std::char_traits<char>_> *in_ECX;
  undefined4 *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::operator>>(in_ECX,local_20);
  bVar1 = std::operator==(local_20,"CHTNone");
  if (!bVar1) {
    bVar1 = std::operator==(local_20,"None");
    if (!bVar1) {
      bVar1 = std::operator==(local_20,"CHTIcon");
      if (!bVar1) {
        bVar1 = std::operator==(local_20,"Icon");
        if (!bVar1) {
          bVar1 = std::operator==(local_20,"CHTCrossHair");
          if (!bVar1) {
            bVar1 = std::operator==(local_20,"CrossHair");
            if (!bVar1) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_58,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_3c,"WorldObjTemplBF\\Module.cpp");
              iVar2 = FUN_006018db(2,local_3c,0x45d,local_58);
              pcVar5 = " is an unknown CrossHairType.";
              pbVar4 = local_20;
              pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                       (iVar2 + 0x40),"Error: ");
              pbVar3 = std::operator<<(pbVar3,pbVar4);
              std::operator<<(pbVar3,pcVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_3c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_58);
              *in_EDX = 3;
              goto LAB_0053497d;
            }
          }
          *in_EDX = 2;
          goto LAB_0053497d;
        }
      }
      *in_EDX = 1;
      goto LAB_0053497d;
    }
  }
  *in_EDX = 0;
LAB_0053497d:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


