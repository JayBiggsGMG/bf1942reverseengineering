/*
 * Program: BF1942_r.exe
 * Function: FUN_0081f228
 * Entry: 0081f228
 * Naming: address-based
 */


void FUN_0081f228(void)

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
  bVar1 = std::operator==(local_20,"0");
  if (!bVar1) {
    bVar1 = std::operator==(local_20,"CSTInfantry");
    if (!bVar1) {
      bVar1 = std::operator==(local_20,"CSTInfantery");
      if (!bVar1) {
        bVar1 = std::operator==(local_20,"Infantry");
        if (!bVar1) {
          bVar1 = std::operator==(local_20,"Infantery");
          if (!bVar1) {
            bVar1 = std::operator==(local_20,"1");
            if (!bVar1) {
              bVar1 = std::operator==(local_20,"CSTLightArmour");
              if (!bVar1) {
                bVar1 = std::operator==(local_20,"LightArmour");
                if (!bVar1) {
                  bVar1 = std::operator==(local_20,"2");
                  if (!bVar1) {
                    bVar1 = std::operator==(local_20,"CSTHeavyArmour");
                    if (!bVar1) {
                      bVar1 = std::operator==(local_20,"HeavyArmour");
                      if (!bVar1) {
                        bVar1 = std::operator==(local_20,"3");
                        if (!bVar1) {
                          bVar1 = std::operator==(local_20,"CSTNavalArmour");
                          if (!bVar1) {
                            bVar1 = std::operator==(local_20,"NavalArmour");
                            if (!bVar1) {
                              bVar1 = std::operator==(local_20,"4");
                              if (!bVar1) {
                                bVar1 = std::operator==(local_20,"CSTSubmarine");
                                if (!bVar1) {
                                  bVar1 = std::operator==(local_20,"Submarine");
                                  if (!bVar1) {
                                    bVar1 = std::operator==(local_20,"5");
                                    if (!bVar1) {
                                      bVar1 = std::operator==(local_20,"CSTAir");
                                      if (!bVar1) {
                                        bVar1 = std::operator==(local_20,"Air");
                                        if (!bVar1) {
                                          bVar1 = std::operator==(local_20,"CSTNumberOfTypes");
                                          if (!bVar1) {
                                            bVar1 = std::operator==(local_20,"All");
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
                                              iVar2 = FUN_006018db(2,local_3c,0x39d,local_58);
                                              pcVar5 = " is an unknown Combat Strength Type.";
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
                                          *in_EDX = 6;
                                          goto LAB_0081f4cb;
                                        }
                                      }
                                    }
                                    *in_EDX = 5;
                                    goto LAB_0081f4cb;
                                  }
                                }
                              }
                              *in_EDX = 4;
                              goto LAB_0081f4cb;
                            }
                          }
                        }
                        *in_EDX = 3;
                        goto LAB_0081f4cb;
                      }
                    }
                  }
                  *in_EDX = 2;
                  goto LAB_0081f4cb;
                }
              }
            }
            *in_EDX = 1;
            goto LAB_0081f4cb;
          }
        }
      }
    }
  }
  *in_EDX = 0;
LAB_0081f4cb:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


