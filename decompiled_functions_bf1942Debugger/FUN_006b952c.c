/*
 * Program: BF1942_r.exe
 * Function: FUN_006b952c
 * Entry: 006b952c
 * Naming: address-based
 */


void FUN_006b952c(void)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  uint uVar5;
  uint uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_10;
  
  thunk_FUN_0042a2c5(0);
  pcVar1 = (char *)std::operator+((char *)local_30,
                                  (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)&DAT_00b7bdec);
  uVar2 = std::operator+(local_4c,pcVar1);
  thunk_FUN_0042d58e(uVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  pcVar1 = (char *)std::operator+((char *)local_30,
                                  (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)&DAT_00b7bdec);
  uVar2 = std::operator+(local_4c,pcVar1);
  thunk_FUN_0042d58e(uVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  pcVar1 = (char *)std::operator+((char *)local_30,
                                  (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)&DAT_00b7bdec);
  uVar2 = std::operator+(local_4c,pcVar1);
  thunk_FUN_0042d58e(uVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  pcVar1 = (char *)std::operator+((char *)local_30,
                                  (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)&DAT_00b7bdec);
  uVar2 = std::operator+(local_4c,pcVar1);
  thunk_FUN_0042d58e(uVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  pcVar1 = (char *)std::operator+((char *)local_30,
                                  (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)&DAT_00b7bdec);
  uVar2 = std::operator+(local_4c,pcVar1);
  thunk_FUN_0042d58e(uVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  pcVar1 = (char *)std::operator+((char *)local_30,
                                  (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)&DAT_00b7bdec);
  uVar2 = std::operator+(local_4c,pcVar1);
  thunk_FUN_0042d58e(uVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  uVar6 = 0;
  iVar3 = thunk_FUN_004284dc();
  if (iVar3 != 0) {
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"Engine\\ToolObjectAssembler\\AssemblyRoutines.cpp");
      iVar3 = FUN_006018db(0,local_30,0x21e,local_4c);
      pbVar7 = local_10;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "Running: ");
      std::operator<<(pbVar4,pbVar7);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      (**(code **)(*DAT_00c54414 + 4))(local_10,&DAT_00c5441c,0,0,0,0,0);
      uVar6 = uVar6 + 1;
      uVar5 = thunk_FUN_004284dc();
      local_10 = local_10 + 0x1c;
    } while (uVar6 < uVar5);
  }
  thunk_FUN_0042d3e9();
  return;
}


