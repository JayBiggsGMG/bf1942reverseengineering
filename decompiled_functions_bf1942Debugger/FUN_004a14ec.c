/*
 * Program: BF1942_r.exe
 * Function: FUN_004a14ec
 * Entry: 004a14ec
 * Naming: address-based
 */


void FUN_004a14ec(char param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int in_ECX;
  float10 fVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  
  if (param_1 == '\0') {
    if (*(char *)(in_ECX + 0xd0) != '\0') {
      FUN_006a18ed();
      *(char *)(in_ECX + 0xd0) = '\0';
      std::operator+(local_24,(char *)(DAT_00c1c248 + 0x23c));
      cVar2 = (**(code **)(*DAT_00c4d2a0 + 0x10))(local_24);
      if (cVar2 == '\0') {
        FUN_00604db6();
        cVar2 = FUN_00605358(local_24,0,2,0);
        if (cVar2 != '\0') {
          local_8 = DAT_00c745f0[9];
          FUN_00604e47(&local_8,4);
          thunk_FUN_00604d7c();
        }
        FUN_00604dbc();
      }
      thunk_FUN_00472ced(1);
      FUN_006a17a5();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
  }
  else if (*(char *)(in_ECX + 0xd0) == '\0') {
    *(char *)(in_ECX + 0xd0) = '\x01';
    std::operator+(local_24,(char *)(DAT_00c1c248 + 0x23c));
    FUN_00604db6();
    cVar2 = FUN_00605358(local_24,2,0,0);
    if (cVar2 == '\0') {
      DAT_00c745f0[10] = 0;
    }
    else {
      FUN_00604dd4(&local_8,4);
      DAT_00c745f0[10] = local_8;
      thunk_FUN_00604d7c();
    }
    fVar3 = (float10)FUN_00602944();
    puVar1 = DAT_00c745f0;
    DAT_00c745f0[8] = (float)fVar3;
    puVar1[9] = 0;
    *DAT_00c745f0 = &LAB_00401d66;
    thunk_FUN_00472ced(0);
    FUN_00604dbc();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  return;
}


