/*
 * Program: BF1942_r.exe
 * Function: FUN_006025b5
 * Entry: 006025b5
 * Naming: address-based
 */


void FUN_006025b5(void)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  char in_stack_00000020;
  char in_stack_00000024;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  iVar3 = thunk_FUN_00494e6c(0x4028);
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_006be44c();
  }
  local_8 = piVar4;
  if (piVar4 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\Core\\Locale.cpp");
    iVar3 = FUN_006018db(4,local_24,0xa2,local_40);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "TBM: Unable to allocate memory");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    pbVar7 = local_40;
  }
  else {
    cVar2 = (**(code **)(*piVar4 + 0xc))(&stack0x00000004,&DAT_00c4d110 + *in_ECX * 0x1c);
    if (cVar2 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"Engine\\Core\\Locale.cpp");
      iVar3 = FUN_006018db(2,local_40,0xbb,local_24);
      pcVar8 = "\"";
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004;
      pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "Couldn\'t find lexicon \"");
      pbVar6 = std::operator<<(pbVar6,pbVar7);
      std::operator<<(pbVar6,pcVar8);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      thunk_FUN_00494f3a(piVar4);
      goto LAB_006027f1;
    }
    puVar1 = (undefined4 *)in_ECX[2];
    if (in_stack_00000024 == '\0') {
      FUN_006024c8(puVar1,&local_8);
      if (in_stack_00000020 != '\0') {
        thunk_FUN_0042fe2d(in_ECX[5],&stack0x00000004);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"Engine\\Core\\Locale.cpp");
      uVar5 = 0xb6;
    }
    else {
      if (puVar1 == (undefined4 *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *puVar1;
      }
      FUN_006024c8(uVar5,&local_8);
      if (in_stack_00000020 != '\0') {
        if ((undefined4 *)in_ECX[5] == (undefined4 *)0x0) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(undefined4 *)in_ECX[5];
        }
        thunk_FUN_0042fe2d(uVar5,&stack0x00000004);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"Engine\\Core\\Locale.cpp");
      uVar5 = 0xae;
    }
    iVar3 = FUN_006018db(0,local_40,uVar5,local_24);
    pcVar8 = "\"";
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004;
    pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Loaded lexicon \"");
    pbVar6 = std::operator<<(pbVar6,pbVar7);
    std::operator<<(pbVar6,pcVar8);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    pbVar7 = local_24;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar7);
LAB_006027f1:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


