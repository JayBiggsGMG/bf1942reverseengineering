/*
 * Program: BF1942_r.exe
 * Function: FUN_00821271
 * Entry: 00821271
 * Naming: address-based
 */


void FUN_00821271(void)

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
  bVar1 = std::operator==(local_20,"BLLFull");
  if (!bVar1) {
    bVar1 = std::operator==(local_20,"Full");
    if (!bVar1) {
      bVar1 = std::operator==(local_20,"0");
      if (!bVar1) {
        bVar1 = std::operator==(local_20,"BLLMedium");
        if (!bVar1) {
          bVar1 = std::operator==(local_20,"Medium");
          if (!bVar1) {
            bVar1 = std::operator==(local_20,"1");
            if (!bVar1) {
              bVar1 = std::operator==(local_20,"BLLLight");
              if (!bVar1) {
                bVar1 = std::operator==(local_20,"Light");
                if (!bVar1) {
                  bVar1 = std::operator==(local_20,"2");
                  if (!bVar1) {
                    bVar1 = std::operator==(local_20,"BLLNone");
                    if (!bVar1) {
                      bVar1 = std::operator==(local_20,"None");
                      if (!bVar1) {
                        std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  (local_58,"");
                        std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  (local_3c,"AI\\AIStreamOperators.cpp");
                        iVar2 = FUN_006018db(2,local_3c,0x867,local_58);
                        pcVar5 = " is an unknown ConditionSide.";
                        pbVar4 = local_20;
                        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_>
                                                  *)(iVar2 + 0x40),"Error: ");
                        pbVar3 = std::operator<<(pbVar3,pbVar4);
                        std::operator<<(pbVar3,pcVar5);
                        FUN_00601a5c();
                        std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::
                        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  (local_3c);
                        std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::
                        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  (local_58);
                      }
                    }
                    *in_EDX = 3;
                    goto LAB_00821415;
                  }
                }
              }
              *in_EDX = 2;
              goto LAB_00821415;
            }
          }
        }
        *in_EDX = 1;
        goto LAB_00821415;
      }
    }
  }
  *in_EDX = 0;
LAB_00821415:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


