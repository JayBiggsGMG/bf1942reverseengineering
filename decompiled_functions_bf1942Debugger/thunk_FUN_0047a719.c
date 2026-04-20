/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047a719
 * Entry: 00403ae9
 * Naming: address-based
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined1 thunk_FUN_0047a719(void)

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
  BYTE aBStack_fc [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [28];
  _SYSTEMTIME _Stack_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_34 [32];
  undefined4 uStack_14;
  int iStack_10;
  HKEY pHStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x47a728;
  LVar2 = RegOpenKeyExA((HKEY)0x80000001,"SOFTWARE\\Battlefield 1942",0,0x20019,&pHStack_c);
  if (LVar2 == 0) {
    RegDeleteKeyA(pHStack_c,"Initiated");
    RegCloseKey(pHStack_c);
  }
  GetSystemTime(&_Stack_44);
  uStack_8 = CONCAT13((undefined1)_Stack_44.wDay,(undefined3)uStack_8);
  FUN_00686747();
  FUN_0068690a((int)&uStack_8 + 3,1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_60,"BFMainNewRend\\Setup.cpp");
  iVar3 = FUN_006018db(2,abStack_60,0x1a29,abStack_7c);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           thunk_FUN_00417eca(abStack_34);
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
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
  pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           thunk_FUN_00417eca(abStack_34);
  bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0x00000004,pbVar6);
  if ((bVar1) &&
     (LVar2 = RegCreateKeyA((HKEY)0x80000001,"SOFTWARE\\Battlefield 1942",&pHStack_c), LVar2 == 0))
  {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34);
  if (bVar1) {
    uStack_14 = thunk_FUN_0047360f();
    uVar9 = 0;
    RegSetValueExA(pHStack_c,"nAId",0,4,(BYTE *)&uStack_14,4);
    iVar3 = thunk_FUN_0047360f();
    if (iVar3 != 0) {
      do {
        sprintf((char *)abStack_34,"AId0%d",uVar9);
        uStack_14 = *(undefined4 *)(*(int *)(iStack_10 + 0x8ec) + uVar9 * 4);
        sprintf((char *)aBStack_fc,"%d",uStack_14);
        FUN_00686867(aBStack_fc,0x40);
        RegSetValueExA(pHStack_c,(LPCSTR)abStack_34,0,3,aBStack_fc,0x40);
        uVar9 = uVar9 + 1;
        uVar7 = thunk_FUN_0047360f();
      } while (uVar9 < uVar7);
    }
    RegCloseKey(pHStack_c);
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


