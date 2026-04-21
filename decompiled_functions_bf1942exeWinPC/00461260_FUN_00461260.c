// Function: FUN_00461260
// Address: 00461260


undefined4 __fastcall FUN_00461260(int param_1)

{
  LPRECT lpRect;
  HWND hWnd;
  HDC pHVar1;
  HFONT h;
  HGDIOBJ pvVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [220];
  
  if (*(char *)(param_1 + 0x28) != '\0') {
    return 1;
  }
  hWnd = (HWND)(**(code **)(**(int **)(DAT_00971eac + 0xc4) + 0x3c))();
  *(HWND *)(param_1 + 0xc) = hWnd;
  pHVar1 = GetWindowDC(hWnd);
  *(HDC *)(param_1 + 0x10) = pHVar1;
  if (pHVar1 == (HDC)0x0) {
    *(undefined1 *)(param_1 + 0x28) = 0;
    return 0;
  }
  if (DAT_009576c4 != '\0') {
    DAT_009576c4 = '\0';
    h = CreateFontA(0xc,0,0,0,700,0,0,0,1,0,0,0,0,"courier new");
    *(HFONT *)(param_1 + 0x14) = h;
    if (h == (HFONT)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8,"");
      iVar3 = FUN_005821a0(4,abStack_f8,0,abStack_dc);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Failed to bind font");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
      this = abStack_dc;
    }
    else {
      pvVar2 = SelectObject(*(HDC *)(param_1 + 0x10),h);
      if (pvVar2 != (HGDIOBJ)0x0) goto LAB_004613b9;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc,"");
      iVar3 = FUN_005821a0(4,abStack_dc,0,abStack_f8);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Failed to selectobject");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
      this = abStack_f8;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  }
LAB_004613b9:
  lpRect = (LPRECT)(param_1 + 0x18);
  GetClientRect(*(HWND *)(param_1 + 0xc),lpRect);
  iVar3 = *(int *)(param_1 + 0x1c);
  lpRect->left = lpRect->left + 8;
  *(int *)(param_1 + 0x1c) = iVar3 + 0x1e;
  *(undefined1 *)(param_1 + 0x28) = 1;
  return 1;
}


