/*
 * Program: BF1942_r.exe
 * Function: FUN_004c6031
 * Entry: 004c6031
 * Naming: address-based
 */


void FUN_004c6031(int *param_1)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1ac [24];
  undefined4 uStack_194;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_18c [20];
  undefined4 uStack_178;
  char local_15c [256];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  
  if (in_EDX == 2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_24,"bfield1942");
    pcVar2 = (char *)FUN_004c1ba6();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,pcVar2);
    bVar1 = std::operator!=(local_5c,local_24);
    if (!bVar1) {
      pcVar2 = (char *)FUN_004c1b66();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,pcVar2);
      local_8 = FUN_004c1b71();
      iVar3 = FUN_004be68b();
      if (iVar3 == 0) {
        param_1[5] = param_1[5] + 1;
        pcVar2 = (char *)param_1[2];
        uStack_194 = 0x4c6103;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_18c,local_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_1ac,pcVar2);
        FUN_004be9e7();
      }
      FUN_004bf74c();
      FUN_004bd932();
      FUN_004c1b61();
      uStack_178 = 0x4c6150;
      sprintf(local_15c,"%d");
      uStack_178 = 0x4c6168;
      FUN_004bf3dc();
      uStack_178 = 0x4c6176;
      (**(code **)(*param_1 + 0x30))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  else if (in_EDX == 1) {
    iVar3 = FUN_004ce6f0();
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 4) = 0;
    }
    else if ((iVar3 != 1) && (iVar3 != 3)) {
      return;
    }
    (**(code **)(*param_1 + 0x34))();
  }
  return;
}


