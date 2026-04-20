/*
 * Program: BF1942_r.exe
 * Function: FUN_0053624e
 * Entry: 0053624e
 * Naming: address-based
 */


void FUN_0053624e(void)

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
  bVar1 = std::operator==(local_20,"HideWeapon");
  if (!bVar1) {
    bVar1 = std::operator==(local_20,"1");
    if (!bVar1) {
      bVar1 = std::operator==(local_20,"LockFreeLook");
      if (!bVar1) {
        bVar1 = std::operator==(local_20,"2");
        if (!bVar1) {
          bVar1 = std::operator==(local_20,"IsSwimming");
          if (!bVar1) {
            bVar1 = std::operator==(local_20,"Swimming");
            if (!bVar1) {
              bVar1 = std::operator==(local_20,"3");
              if (!bVar1) {
                bVar1 = std::operator==(local_20,"IsClimbing");
                if (!bVar1) {
                  bVar1 = std::operator==(local_20,"Climbing");
                  if (!bVar1) {
                    bVar1 = std::operator==(local_20,"4");
                    if (!bVar1) {
                      bVar1 = std::operator==(local_20,"IsCrouching");
                      if (!bVar1) {
                        bVar1 = std::operator==(local_20,"Crouching");
                        if (!bVar1) {
                          bVar1 = std::operator==(local_20,"5");
                          if (!bVar1) {
                            bVar1 = std::operator==(local_20,"IsLying");
                            if (!bVar1) {
                              bVar1 = std::operator==(local_20,"Lying");
                              if (!bVar1) {
                                bVar1 = std::operator==(local_20,"6");
                                if (!bVar1) {
                                  bVar1 = std::operator==(local_20,"IsJumping");
                                  if (!bVar1) {
                                    bVar1 = std::operator==(local_20,"Jumping");
                                    if (!bVar1) {
                                      bVar1 = std::operator==(local_20,"7");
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
                                        iVar2 = FUN_006018db(2,local_3c,0x7a2,local_58);
                                        pcVar5 = " is an unknown AsmFlag.";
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
                                        goto LAB_005364b7;
                                      }
                                    }
                                  }
                                  *in_EDX = 0x80;
                                  goto LAB_005364b7;
                                }
                              }
                            }
                            *in_EDX = 0x40;
                            goto LAB_005364b7;
                          }
                        }
                      }
                      *in_EDX = 0x20;
                      goto LAB_005364b7;
                    }
                  }
                }
                *in_EDX = 0x10;
                goto LAB_005364b7;
              }
            }
          }
          *in_EDX = 8;
          goto LAB_005364b7;
        }
      }
      *in_EDX = 4;
      goto LAB_005364b7;
    }
  }
  *in_EDX = 2;
LAB_005364b7:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


