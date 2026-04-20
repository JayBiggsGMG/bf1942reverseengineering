/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a07ff
 * Entry: 00402667
 * Naming: address-based
 */


undefined4 thunk_FUN_004a07ff(void)

{
  LPRECT lpRect;
  HWND hWnd;
  HDC pHVar1;
  HFONT h;
  HGDIOBJ pvVar2;
  int iVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  if (*(char *)(in_ECX + 0x28) != '\0') {
    return 1;
  }
  hWnd = (HWND)(**(code **)(**(int **)(DAT_00c1c248 + 0xc4) + 0x3c))();
  *(HWND *)(in_ECX + 0xc) = hWnd;
  pHVar1 = GetWindowDC(hWnd);
  *(HDC *)(in_ECX + 0x10) = pHVar1;
  if (pHVar1 == (HDC)0x0) {
    *(undefined1 *)(in_ECX + 0x28) = 0;
    return 0;
  }
  if (DAT_00bfbda0 != '\0') {
    DAT_00bfbda0 = '\0';
    h = CreateFontA(0xc,0,0,0,700,0,0,0,1,0,0,0,0,"courier new");
    *(HFONT *)(in_ECX + 0x14) = h;
    if (h == (HFONT)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_20,"BFMainNewRend\\RenderSetup.cpp");
      iVar3 = FUN_006018db(4,abStack_20,0xb7f,abStack_3c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Failed to bind font");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
      this = abStack_3c;
    }
    else {
      pvVar2 = SelectObject(*(HDC *)(in_ECX + 0x10),h);
      if (pvVar2 != (HGDIOBJ)0x0) goto LAB_004a094c;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_3c,"BFMainNewRend\\RenderSetup.cpp");
      iVar3 = FUN_006018db(4,abStack_3c,0xb7a,abStack_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Failed to selectobject");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
      this = abStack_20;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  }
LAB_004a094c:
  lpRect = (LPRECT)(in_ECX + 0x18);
  GetClientRect(*(HWND *)(in_ECX + 0xc),lpRect);
  lpRect->left = lpRect->left + 8;
  *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + 0x1e;
  *(undefined1 *)(in_ECX + 0x28) = 1;
  return 1;
}


