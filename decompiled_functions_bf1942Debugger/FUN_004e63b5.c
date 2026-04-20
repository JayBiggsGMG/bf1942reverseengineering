/*
 * Program: BF1942_r.exe
 * Function: FUN_004e63b5
 * Entry: 004e63b5
 * Naming: address-based
 */


void FUN_004e63b5(int param_1)

{
  int iVar1;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [31];
  undefined **local_11 [2];
  undefined4 local_9;
  undefined1 local_5;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_30,"BFMultiPlayer\\GameClient.cpp");
  iVar1 = FUN_006018db(0,local_30,800,local_4c);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "setConnectionType ");
  thunk_FUN_004302ea();
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  if ((param_1 != 6) && (in_ECX[4] = param_1, in_ECX[5] != 0)) {
    iVar1 = param_1 * 0x18;
    FUN_004f5d14(param_1);
    (**(code **)(*in_ECX + 0x5c))((float)*(int *)(&DAT_00bfc5c0 + iVar1));
    FUN_004e63a1(*(undefined4 *)(&DAT_00bfc5c8 + iVar1));
    local_9 = 0;
    *(undefined4 *)(DAT_00c54380 + 0x44) = *(undefined4 *)(&DAT_00bfc5d0 + iVar1);
    *(undefined4 *)(DAT_00c54380 + 0x48) = *(undefined4 *)(&DAT_00bfc5d4 + iVar1);
    local_11[0] = &PTR_LAB_00b359f8;
    local_5 = (undefined1)param_1;
    FUN_0051ac35(local_11);
  }
  return;
}


