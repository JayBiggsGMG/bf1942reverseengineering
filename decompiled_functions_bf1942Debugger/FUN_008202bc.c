/*
 * Program: BF1942_r.exe
 * Function: FUN_008202bc
 * Entry: 008202bc
 * Naming: address-based
 */


void FUN_008202bc(void)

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
  bVar1 = std::operator==(local_20,"Equal");
  if (!bVar1) {
    bVar1 = std::operator==(local_20,"=");
    if (!bVar1) {
      bVar1 = std::operator==(local_20,"EqualGreater");
      if (!bVar1) {
        bVar1 = std::operator==(local_20,">=");
        if (!bVar1) {
          bVar1 = std::operator==(local_20,"EqualSmaller");
          if (!bVar1) {
            bVar1 = std::operator==(local_20,"<=");
            if (!bVar1) {
              bVar1 = std::operator==(local_20,"Quotient");
              if (!bVar1) {
                bVar1 = std::operator==(local_20,"/");
                if (!bVar1) {
                  bVar1 = std::operator==(local_20,"QuotientGreater");
                  if (!bVar1) {
                    bVar1 = std::operator==(local_20,">/");
                    if (!bVar1) {
                      bVar1 = std::operator==(local_20,"QuotientSmaller");
                      if (!bVar1) {
                        bVar1 = std::operator==(local_20,"</");
                        if (!bVar1) {
                          bVar1 = std::operator==(local_20,"Difference");
                          if (!bVar1) {
                            bVar1 = std::operator==(local_20,"-");
                            if (!bVar1) {
                              bVar1 = std::operator==(local_20,"DifferenceGreater");
                              if (!bVar1) {
                                bVar1 = std::operator==(local_20,">-");
                                if (!bVar1) {
                                  bVar1 = std::operator==(local_20,"DifferenceSmaller");
                                  if (!bVar1) {
                                    bVar1 = std::operator==(local_20,"<-");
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
                                      iVar2 = FUN_006018db(2,local_3c,0x602,local_58);
                                      pcVar5 = " is an unknown Compare.";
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
                                      *in_EDX = 9;
                                      goto LAB_00820527;
                                    }
                                  }
                                  *in_EDX = 8;
                                  goto LAB_00820527;
                                }
                              }
                              *in_EDX = 7;
                              goto LAB_00820527;
                            }
                          }
                          *in_EDX = 6;
                          goto LAB_00820527;
                        }
                      }
                      *in_EDX = 5;
                      goto LAB_00820527;
                    }
                  }
                  *in_EDX = 4;
                  goto LAB_00820527;
                }
              }
              *in_EDX = 3;
              goto LAB_00820527;
            }
          }
          *in_EDX = 2;
          goto LAB_00820527;
        }
      }
      *in_EDX = 1;
      goto LAB_00820527;
    }
  }
  *in_EDX = 0;
LAB_00820527:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


