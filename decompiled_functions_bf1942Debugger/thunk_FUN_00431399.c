/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00431399
 * Entry: 004023e2
 * Naming: address-based
 */


void thunk_FUN_00431399(void)

{
  bool bVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  basic_istream<char,struct_std::char_traits<char>_> *in_ECX;
  undefined4 *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  std::operator>>(in_ECX,abStack_20);
  bVar1 = std::operator==(abStack_20,"KTMedic");
  if (!bVar1) {
    bVar1 = std::operator==(abStack_20,"Medic");
    if (!bVar1) {
      bVar1 = std::operator==(abStack_20,"3");
      if (!bVar1) {
        bVar1 = std::operator==(abStack_20,"KTEngineer");
        if (!bVar1) {
          bVar1 = std::operator==(abStack_20,"Engineer");
          if (!bVar1) {
            bVar1 = std::operator==(abStack_20,"4");
            if (!bVar1) {
              bVar1 = std::operator==(abStack_20,"KTScout");
              if (!bVar1) {
                bVar1 = std::operator==(abStack_20,"Scout");
                if (!bVar1) {
                  bVar1 = std::operator==(abStack_20,"0");
                  if (!bVar1) {
                    bVar1 = std::operator==(abStack_20,"KTAT");
                    if (!bVar1) {
                      bVar1 = std::operator==(abStack_20,"AT");
                      if (!bVar1) {
                        bVar1 = std::operator==(abStack_20,"2");
                        if (!bVar1) {
                          bVar1 = std::operator==(abStack_20,"KTAssault");
                          if (!bVar1) {
                            bVar1 = std::operator==(abStack_20,"Assault");
                            if (!bVar1) {
                              bVar1 = std::operator==(abStack_20,"1");
                              if (!bVar1) {
                                bVar1 = std::operator==(abStack_20,"KTRocketPack");
                                if (!bVar1) {
                                  bVar1 = std::operator==(abStack_20,"RocketPack");
                                  if (!bVar1) {
                                    bVar1 = std::operator==(abStack_20,"5");
                                    if (!bVar1) {
                                      std::
                                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      ::
                                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                (abStack_58,"");
                                      std::
                                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      ::
                                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                (abStack_3c,"BFMainNewRend\\Module.cpp");
                                      iVar2 = FUN_006018db(2,abStack_3c,0x45b,abStack_58);
                                      pcVar5 = " is an unknown kittype.";
                                      pbVar4 = abStack_20;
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
                                                (abStack_3c);
                                      std::
                                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      ::
                                      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                (abStack_58);
                                      *in_EDX = 6;
                                      goto LAB_004315ec;
                                    }
                                  }
                                }
                                *in_EDX = 5;
                                goto LAB_004315ec;
                              }
                            }
                          }
                          *in_EDX = 1;
                          goto LAB_004315ec;
                        }
                      }
                    }
                    *in_EDX = 2;
                    goto LAB_004315ec;
                  }
                }
              }
              *in_EDX = 0;
              goto LAB_004315ec;
            }
          }
        }
        *in_EDX = 4;
        goto LAB_004315ec;
      }
    }
  }
  *in_EDX = 3;
LAB_004315ec:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  return;
}


