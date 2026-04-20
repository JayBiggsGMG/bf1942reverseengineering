/*
 * Program: BF1942_r.exe
 * Function: FUN_00885cc9
 * Entry: 00885cc9
 * Naming: address-based
 */


undefined4 FUN_00885cc9(int param_1,int *param_2,undefined1 *param_3,undefined1 *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar2 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar2) = "AIPlanInterpreter\\EntryPlaneResetControls.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar2) = 0x35;
  uVar3 = (**(code **)(*param_2 + 0xcc))();
  iVar2 = FUN_007f13a4(uVar3);
  if (iVar2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"planeInfo != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIPlanInterpreter\\EntryPlaneResetControls.cpp");
    iVar2 = FUN_006018db(3,local_3c,0x3b,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "No plane info.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  cVar1 = FUN_008b7961();
  if (cVar1 == '\0') {
    FUN_008c41b7(param_2[1],*(undefined1 *)(param_1 + 0x18),*(undefined1 *)(param_1 + 0x19),
                 *(undefined1 *)(param_1 + 0x1a));
    *param_4 = 1;
    param_4 = param_3;
  }
  else {
    uVar4 = 0;
    uVar3 = FUN_008b7970(0);
    thunk_FUN_00422159(uVar3,uVar4);
    *param_3 = 1;
  }
  *param_4 = 1;
  return 1;
}


