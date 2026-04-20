/*
 * Program: BF1942_r.exe
 * Function: FUN_004a5f65
 * Entry: 004a5f65
 * Naming: address-based
 */


void FUN_004a5f65(void)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  HGDIOBJ pvVar4;
  HBRUSH hbr;
  size_t c;
  int in_ECX;
  LPCSTR lpString;
  char *pcVar5;
  int *piVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined1 local_18 [4];
  char *local_14;
  char *local_10;
  int local_8;
  
  thunk_FUN_0042a2c5(0);
  if (DAT_00c54414 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"BFMainNewRend\\RenderSetup.cpp");
    iVar3 = FUN_006018db(4,local_34,0xb9d,local_50);
    piVar6 = DAT_00c54414;
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                           "io::mainConsole ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,piVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  }
  (**(code **)(*DAT_00c54414 + 0x1c))(0x14,local_18);
  cVar2 = thunk_FUN_004a07ff();
  if (cVar2 != '\0') {
    if ((*(HGDIOBJ *)(in_ECX + 0x14) != (HGDIOBJ)0x0) &&
       (pvVar4 = SelectObject(*(HDC *)(in_ECX + 0x10),*(HGDIOBJ *)(in_ECX + 0x14)),
       pvVar4 == (HGDIOBJ)0x0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_50,"BFMainNewRend\\RenderSetup.cpp");
      iVar3 = FUN_006018db(4,local_50,0xba8,local_34);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Failed to selectobject");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    }
    SetBkMode(*(HDC *)(in_ECX + 0x10),2);
    SetBkColor(*(HDC *)(in_ECX + 0x10),0);
    SetTextColor(*(HDC *)(in_ECX + 0x10),0xffffff);
    hbr = GetStockObject(4);
    FillRect(*(HDC *)(in_ECX + 0x10),(RECT *)(in_ECX + 0x18),hbr);
    if (local_14 != local_10) {
      local_8 = 0x1e;
      pcVar5 = local_14 + 4;
      do {
        lpString = pcVar5;
        pcVar1 = pcVar5;
        if (0xf < *(uint *)(pcVar5 + 0x14)) {
          lpString = *(LPCSTR *)pcVar5;
          pcVar1 = *(char **)pcVar5;
        }
        c = strlen(pcVar1);
        TextOutA(*(HDC *)(in_ECX + 0x10),8,local_8,lpString,c);
        local_8 = local_8 + 0xe;
        pcVar1 = pcVar5 + 0x18;
        pcVar5 = pcVar5 + 0x1c;
      } while (pcVar1 != local_10);
    }
    thunk_FUN_0049c409();
  }
  thunk_FUN_0042d3e9();
  return;
}


