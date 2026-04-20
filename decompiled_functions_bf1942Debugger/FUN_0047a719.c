/*
 * Program: BF1942_r.exe
 * Function: FUN_0047a719
 * Entry: 0047a719
 * Naming: address-based
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined1 FUN_0047a719(void)

{
  bool bVar1;
  LSTATUS LVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  char *pcVar10;
  BYTE local_fc [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  _SYSTEMTIME local_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [32];
  undefined4 local_14;
  int local_10;
  HKEY local_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x47a728;
  LVar2 = RegOpenKeyExA((HKEY)0x80000001,"SOFTWARE\\Battlefield 1942",0,0x20019,&local_c);
  if (LVar2 == 0) {
    RegDeleteKeyA(local_c,"Initiated");
    RegCloseKey(local_c);
  }
  GetSystemTime(&local_44);
  uStack_8 = CONCAT13((undefined1)local_44.wDay,(undefined3)uStack_8);
  FUN_00686747();
  FUN_0068690a((int)&uStack_8 + 3,1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_60,"BFMainNewRend\\Setup.cpp");
  iVar3 = FUN_006018db(2,local_60,0x1a29,local_7c);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           thunk_FUN_00417eca(local_34);
  pcVar10 = "  old modId:";
  pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           &stack0x00000004;
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                           "new modId:");
  pbVar5 = std::operator<<(pbVar5,pbVar6);
  pbVar5 = std::operator<<(pbVar5,pcVar10);
  std::operator<<(pbVar5,pbVar4);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
  pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           thunk_FUN_00417eca(local_34);
  bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0x00000004,pbVar6);
  if ((bVar1) &&
     (LVar2 = RegCreateKeyA((HKEY)0x80000001,"SOFTWARE\\Battlefield 1942",&local_c), LVar2 == 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  if (bVar1) {
    local_14 = thunk_FUN_0047360f();
    uVar9 = 0;
    RegSetValueExA(local_c,"nAId",0,4,(BYTE *)&local_14,4);
    iVar3 = thunk_FUN_0047360f();
    if (iVar3 != 0) {
      do {
        sprintf((char *)local_34,"AId0%d",uVar9);
        local_14 = *(undefined4 *)(*(int *)(local_10 + 0x8ec) + uVar9 * 4);
        sprintf((char *)local_fc,"%d",local_14);
        FUN_00686867(local_fc,0x40);
        RegSetValueExA(local_c,(LPCSTR)local_34,0,3,local_fc,0x40);
        uVar9 = uVar9 + 1;
        uVar7 = thunk_FUN_0047360f();
      } while (uVar9 < uVar7);
    }
    RegCloseKey(local_c);
    uVar8 = 1;
  }
  else {
    uVar8 = 0;
  }
  FUN_00686757();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return uVar8;
}


