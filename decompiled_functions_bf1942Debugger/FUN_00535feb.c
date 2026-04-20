/*
 * Program: BF1942_r.exe
 * Function: FUN_00535feb
 * Entry: 00535feb
 * Naming: address-based
 */


void FUN_00535feb(void)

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
  bVar1 = std::operator==(local_20,"KTMedic");
  if (!bVar1) {
    bVar1 = std::operator==(local_20,"Medic");
    if (!bVar1) {
      bVar1 = std::operator==(local_20,"3");
      if (!bVar1) {
        bVar1 = std::operator==(local_20,"KTEngineer");
        if (!bVar1) {
          bVar1 = std::operator==(local_20,"Engineer");
          if (!bVar1) {
            bVar1 = std::operator==(local_20,"4");
            if (!bVar1) {
              bVar1 = std::operator==(local_20,"KTScout");
              if (!bVar1) {
                bVar1 = std::operator==(local_20,"Scout");
                if (!bVar1) {
                  bVar1 = std::operator==(local_20,"0");
                  if (!bVar1) {
                    bVar1 = std::operator==(local_20,"KTAT");
                    if (!bVar1) {
                      bVar1 = std::operator==(local_20,"AT");
                      if (!bVar1) {
                        bVar1 = std::operator==(local_20,"2");
                        if (!bVar1) {
                          bVar1 = std::operator==(local_20,"KTAssault");
                          if (!bVar1) {
                            bVar1 = std::operator==(local_20,"Assault");
                            if (!bVar1) {
                              bVar1 = std::operator==(local_20,"1");
                              if (!bVar1) {
                                bVar1 = std::operator==(local_20,"KTRocketPack");
                                if (!bVar1) {
                                  bVar1 = std::operator==(local_20,"RocketPack");
                                  if (!bVar1) {
                                    bVar1 = std::operator==(local_20,"5");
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
                                                (local_3c,"WorldObjTemplBF\\Module.cpp");
                                      iVar2 = FUN_006018db(2,local_3c,0x777,local_58);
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
                                      *in_EDX = 6;
                                      goto LAB_0053623e;
                                    }
                                  }
                                }
                                *in_EDX = 5;
                                goto LAB_0053623e;
                              }
                            }
                          }
                          *in_EDX = 1;
                          goto LAB_0053623e;
                        }
                      }
                    }
                    *in_EDX = 2;
                    goto LAB_0053623e;
                  }
                }
              }
              *in_EDX = 0;
              goto LAB_0053623e;
            }
          }
        }
        *in_EDX = 4;
        goto LAB_0053623e;
      }
    }
  }
  *in_EDX = 3;
LAB_0053623e:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


