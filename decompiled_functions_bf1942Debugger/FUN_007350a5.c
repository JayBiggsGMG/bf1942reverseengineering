/*
 * Program: BF1942_r.exe
 * Function: FUN_007350a5
 * Entry: 007350a5
 * Naming: address-based
 */


undefined4 FUN_007350a5(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  undefined4 *puVar4;
  undefined4 in_EDX;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 local_80 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  
  if (DAT_00d05774 == 0) {
    if (DAT_00c54448 == (int *)0x0) {
      return 0;
    }
    DAT_00d05774 = (**(code **)(*DAT_00c54448 + 8))(0xb54616fc);
    if (DAT_00d05774 == 0) {
      return 0;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_40,"Engine\\ToolObjectEditor\\IntersectionRoutines.cpp");
  iVar2 = FUN_006018db(0,local_40,0x14a,local_24);
  pcVar6 = "   direction: ";
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "Found terrainCollider, testing origin: ");
  pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
  std::operator<<(pbVar3,pcVar6);
  thunk_FUN_0043ce59();
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  puVar4 = (undefined4 *)thunk_FUN_0041d2fd();
  puVar5 = local_80;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  cVar1 = FUN_00734fd9(local_8,in_EDX,param_1);
  if (cVar1 == '\0') {
    return 0;
  }
  return 1;
}


