/*
 * Program: BF1942_r.exe
 * Function: FUN_00821e16
 * Entry: 00821e16
 * Naming: address-based
 */


void FUN_00821e16(void)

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
  bVar1 = std::operator==(local_20,"LZXMin");
  if (!bVar1) {
    bVar1 = std::operator==(local_20,"XMin");
    if (!bVar1) {
      bVar1 = std::operator==(local_20,"0");
      if (!bVar1) {
        bVar1 = std::operator==(local_20,"LZZMin");
        if (!bVar1) {
          bVar1 = std::operator==(local_20,"ZMin");
          if (!bVar1) {
            bVar1 = std::operator==(local_20,"1");
            if (!bVar1) {
              bVar1 = std::operator==(local_20,"LZXMax");
              if (!bVar1) {
                bVar1 = std::operator==(local_20,"XMax");
                if (!bVar1) {
                  bVar1 = std::operator==(local_20,"2");
                  if (!bVar1) {
                    bVar1 = std::operator==(local_20,"LZZMax");
                    if (!bVar1) {
                      bVar1 = std::operator==(local_20,"ZMax");
                      if (!bVar1) {
                        bVar1 = std::operator==(local_20,"3");
                        if (!bVar1) {
                          bVar1 = std::operator==(local_20,"LZUndefined");
                          if (!bVar1) {
                            bVar1 = std::operator==(local_20,"Undefined");
                            if (!bVar1) {
                              bVar1 = std::operator==(local_20,"-1");
                              if (!bVar1) {
                                bVar1 = std::operator==(local_20,"4");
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
                                  iVar2 = FUN_006018db(2,local_3c,0x9e5,local_58);
                                  pcVar5 = " is an unknown ConditionSide.";
                                  pbVar4 = local_20;
                                  pbVar3 = std::operator<<((
                                                  basic_ostream<char,struct_std::char_traits<char>_>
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
                            }
                          }
                          *in_EDX = 4;
                          goto LAB_0082202b;
                        }
                      }
                    }
                    *in_EDX = 3;
                    goto LAB_0082202b;
                  }
                }
              }
              *in_EDX = 2;
              goto LAB_0082202b;
            }
          }
        }
        *in_EDX = 1;
        goto LAB_0082202b;
      }
    }
  }
  *in_EDX = 0;
LAB_0082202b:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


