/*
 * Program: BF1942_r.exe
 * Function: FUN_007be233
 * Entry: 007be233
 * Naming: address-based
 */


undefined1 FUN_007be233(void)

{
  int iVar1;
  char *pcVar2;
  int in_ECX;
  undefined1 uVar3;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"CrossHair")
  ;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"SniperSight");
  FUN_00773023(local_3c,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    pcVar4 = "ScopeIcon";
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX + 0x44));
    iVar1 = FUN_008fd885(pcVar2,pcVar4);
  }
  *(int *)(in_ECX + 0x60) = iVar1;
  if (iVar1 != 0) {
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_20);
    thunk_FUN_008ff599(*(undefined4 *)(in_ECX + 0x60),pcVar2);
    iVar1 = thunk_FUN_00494e6c(0xc);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      pcVar4 = "SightIcon";
      pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(in_ECX + 100));
      iVar1 = FUN_008fd885(pcVar2,pcVar4);
    }
    *(int *)(in_ECX + 0x80) = iVar1;
    if (iVar1 != 0) {
      pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_20);
      thunk_FUN_008ff599(*(int *)(in_ECX + 0x80),pcVar2);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"ScopeIndex");
      FUN_007759d7(local_3c,local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Radius");
      FUN_0078adfc(local_3c,local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Deviation");
      FUN_0078adfc(local_3c,local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"ShowCrossHair");
      FUN_00773023(local_3c,local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"CrossHairType");
      FUN_007759d7(local_3c,local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      iVar1 = thunk_FUN_00494e6c(0xc);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        pcVar4 = "CrossHairIcon";
        pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(in_ECX + 0x10));
        iVar1 = FUN_008fd885(pcVar2,pcVar4);
      }
      *(int *)(in_ECX + 0x2c) = iVar1;
      if (iVar1 != 0) {
        pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(local_20);
        thunk_FUN_008ff599(*(undefined4 *)(in_ECX + 0x2c),pcVar2);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"ShowCenterPoint");
        FUN_00773023(local_3c,local_20);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        uVar3 = 1;
        goto LAB_007be455;
      }
    }
  }
  uVar3 = 0;
LAB_007be455:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return uVar3;
}


