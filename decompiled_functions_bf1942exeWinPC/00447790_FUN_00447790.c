// Function: FUN_00447790
// Address: 00447790


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 __fastcall FUN_00447790(int param_1)

{
  bool bVar1;
  LSTATUS LVar2;
  uint uVar3;
  undefined1 local_1109;
  HKEY local_1108;
  int local_1104;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1100 [32];
  _SYSTEMTIME local_10e0;
  BYTE local_10d0 [4300];
  undefined4 uStack_4;
  
  uStack_4 = 0x44779a;
  uVar3 = 0;
  LVar2 = RegOpenKeyExA((HKEY)0x80000001,"SOFTWARE\\Battlefield 1942",0,0x20019,&local_1108);
  if (LVar2 == 0) {
    RegDeleteKeyA(local_1108,"Initiated");
    RegCloseKey(local_1108);
  }
  GetSystemTime(&local_10e0);
  local_1109 = (undefined1)local_10e0.wDay;
  FUN_005f6de0();
  FUN_005f6f30(&local_1109,1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_1100,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x7d4));
  bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0x00000004,local_1100);
  if (bVar1) {
    LVar2 = RegCreateKeyA((HKEY)0x80000001,"SOFTWARE\\Battlefield 1942",&local_1108);
    if (LVar2 == 0) {
      bVar1 = true;
      goto LAB_00447857;
    }
  }
  bVar1 = false;
LAB_00447857:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1100);
  if (bVar1) {
    if (*(int *)(param_1 + 0x8ec) == 0) {
      local_1104 = 0;
    }
    else {
      local_1104 = *(int *)(param_1 + 0x8f0) - *(int *)(param_1 + 0x8ec) >> 2;
    }
    RegSetValueExA(local_1108,"nAId",0,4,(BYTE *)&local_1104,4);
    for (; (*(int *)(param_1 + 0x8ec) != 0 &&
           (uVar3 < (uint)(*(int *)(param_1 + 0x8f0) - *(int *)(param_1 + 0x8ec) >> 2)));
        uVar3 = uVar3 + 1) {
      sprintf((char *)local_1100,"AId0%d",uVar3);
      local_1104 = *(int *)(*(int *)(param_1 + 0x8ec) + uVar3 * 4);
      sprintf((char *)local_10d0,"%d",local_1104);
      FUN_005f6ed0(local_10d0,0x40);
      RegSetValueExA(local_1108,(LPCSTR)local_1100,0,3,local_10d0,0x40);
    }
    RegCloseKey(local_1108);
    FUN_005f6df0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    return 1;
  }
  FUN_005f6df0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return 0;
}


