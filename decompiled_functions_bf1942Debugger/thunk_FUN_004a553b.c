/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a553b
 * Entry: 00406feb
 * Naming: address-based
 */


void thunk_FUN_004a553b(void)

{
  char cVar1;
  HGDIOBJ pvVar2;
  int iVar3;
  HBRUSH hbr;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  cVar1 = thunk_FUN_004a07ff();
  if (cVar1 == '\0') {
    return;
  }
  if ((*(HGDIOBJ *)(in_ECX + 0x14) != (HGDIOBJ)0x0) &&
     (pvVar2 = SelectObject(*(HDC *)(in_ECX + 0x10),*(HGDIOBJ *)(in_ECX + 0x14)),
     pvVar2 == (HGDIOBJ)0x0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_3c,"BFMainNewRend\\RenderSetup.cpp");
    iVar3 = FUN_006018db(4,abStack_3c,0xbc6,abStack_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "Failed to selectobject");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  }
  SetBkMode(*(HDC *)(in_ECX + 0x10),2);
  SetBkColor(*(HDC *)(in_ECX + 0x10),0);
  SetTextColor(*(HDC *)(in_ECX + 0x10),0xffffff);
  hbr = GetStockObject(4);
  FillRect(*(HDC *)(in_ECX + 0x10),(RECT *)(in_ECX + 0x18),hbr);
  if (*(char *)(DAT_00c1c248 + 0x2e2) == '\0') {
    if (*(char *)(DAT_00c1c248 + 0x2e0) == '\0') goto LAB_004a5633;
  }
  else {
    thunk_FUN_004a4294();
  }
  thunk_FUN_004a20db();
LAB_004a5633:
  if ((((*(char *)(DAT_00c1c248 + 0x2df) != '\0') || (*(char *)(DAT_00c1c248 + 0x2e2) != '\0')) ||
      (*(char *)(in_ECX + 0x120) != '\0')) || (*(char *)(in_ECX + 0x121) != '\0')) {
    thunk_FUN_004a25b3();
  }
  thunk_FUN_0049c409();
  return;
}


