/*
 * Program: BF1942_r.exe
 * Function: FUN_00534a4e
 * Entry: 00534a4e
 * Naming: address-based
 */


void FUN_00534a4e(void)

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
  bVar1 = std::operator==(local_20,"VCLand");
  if (!bVar1) {
    bVar1 = std::operator==(local_20,"Land");
    if (!bVar1) {
      bVar1 = std::operator==(local_20,"VCSea");
      if (!bVar1) {
        bVar1 = std::operator==(local_20,"Sea");
        if (!bVar1) {
          bVar1 = std::operator==(local_20,"VCAir");
          if (!bVar1) {
            bVar1 = std::operator==(local_20,"Air");
            if (!bVar1) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_58,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_3c,"WorldObjTemplBF\\Module.cpp");
              iVar2 = FUN_006018db(2,local_3c,0x495,local_58);
              pcVar5 = " is an unknown VehicleCategory.";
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
              goto LAB_00534b8d;
            }
          }
          *in_EDX = 2;
          goto LAB_00534b8d;
        }
      }
      *in_EDX = 1;
      goto LAB_00534b8d;
    }
  }
  *in_EDX = 0;
LAB_00534b8d:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


