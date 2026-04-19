// Function: FUN_004647e0
// Address: 004647e0


void __fastcall FUN_004647e0(int param_1)

{
  char cVar1;
  HGDIOBJ pvVar2;
  int iVar3;
  HBRUSH hbr;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  cVar1 = FUN_00461260();
  if (cVar1 == '\0') {
    return;
  }
  if ((*(HGDIOBJ *)(param_1 + 0x14) != (HGDIOBJ)0x0) &&
     (pvVar2 = SelectObject(*(HDC *)(param_1 + 0x10),*(HGDIOBJ *)(param_1 + 0x14)),
     pvVar2 == (HGDIOBJ)0x0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
    iVar3 = FUN_005821a0(4,local_dc,0,local_f8);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "Failed to selectobject");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
  }
  SetBkMode(*(HDC *)(param_1 + 0x10),2);
  SetBkColor(*(HDC *)(param_1 + 0x10),0);
  SetTextColor(*(HDC *)(param_1 + 0x10),0xffffff);
  hbr = GetStockObject(4);
  FillRect(*(HDC *)(param_1 + 0x10),(RECT *)(param_1 + 0x18),hbr);
  if (*(char *)(DAT_00971eac + 0x2e2) == '\0') {
    if (*(char *)(DAT_00971eac + 0x2e0) == '\0') goto LAB_004648dc;
  }
  else {
    FUN_00463740();
  }
  FUN_004626f0();
LAB_004648dc:
  if ((((*(char *)(DAT_00971eac + 0x2df) != '\0') || (*(char *)(DAT_00971eac + 0x2e2) != '\0')) ||
      (*(char *)(param_1 + 0x120) != '\0')) || (*(char *)(param_1 + 0x121) != '\0')) {
    FUN_00461e50();
  }
  if (*(char *)(param_1 + 0x28) != '\0') {
    ReleaseDC(*(HWND *)(param_1 + 0xc),*(HDC *)(param_1 + 0x10));
  }
  *(undefined1 *)(param_1 + 0x28) = 0;
  return;
}


