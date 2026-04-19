// Function: FUN_004650d0
// Address: 004650d0


void __fastcall FUN_004650d0(int param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> bVar2;
  char cVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  HGDIOBJ pvVar5;
  HBRUSH hbr;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *lpString;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *unaff_EBX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int *piVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e4 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  local_104 = 0;
  local_100 = 0;
  local_fc = 0;
  if (DAT_009a9420 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    iVar4 = FUN_005821a0(4,local_f8,0,local_dc);
    piVar8 = DAT_009a9420;
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                           "io::mainConsole ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,piVar8);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
  }
  (**(code **)(*DAT_009a9420 + 0x1c))(0x14,&local_108);
  cVar3 = FUN_00461260();
  if (cVar3 != '\0') {
    if ((*(HGDIOBJ *)(param_1 + 0x14) != (HGDIOBJ)0x0) &&
       (pvVar5 = SelectObject(*(HDC *)(param_1 + 0x10),*(HGDIOBJ *)(param_1 + 0x14)),
       pvVar5 == (HGDIOBJ)0x0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &local_100,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4,"");
      iVar4 = FUN_005821a0(4,abStack_e4,0,&local_100);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      "Failed to selectobject");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &local_100);
    }
    SetBkMode(*(HDC *)(param_1 + 0x10),2);
    SetBkColor(*(HDC *)(param_1 + 0x10),0);
    SetTextColor(*(HDC *)(param_1 + 0x10),0xffffff);
    hbr = GetStockObject(4);
    FillRect(*(HDC *)(param_1 + 0x10),(RECT *)(param_1 + 0x18),hbr);
    if (unaff_EBX != local_108) {
      iVar4 = 0x1e;
      pbVar7 = unaff_EBX + 4;
      do {
        pbVar6 = pbVar7;
        if (0xf < *(uint *)(pbVar7 + 0x14)) {
          pbVar6 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **
                    )pbVar7;
        }
        pbVar1 = pbVar6 + 1;
        do {
          bVar2 = *pbVar6;
          pbVar6 = pbVar6 + 1;
        } while (bVar2 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           )0x0);
        lpString = pbVar7;
        if (0xf < *(uint *)(pbVar7 + 0x14)) {
          lpString = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       **)pbVar7;
        }
        TextOutA(*(HDC *)(param_1 + 0x10),8,iVar4,(LPCSTR)lpString,(int)pbVar6 - (int)pbVar1);
        pbVar6 = pbVar7 + 0x18;
        iVar4 = iVar4 + 0xe;
        pbVar7 = pbVar7 + 0x1c;
      } while (pbVar6 != local_108);
    }
    if (*(char *)(param_1 + 0x28) != '\0') {
      ReleaseDC(*(HWND *)(param_1 + 0xc),*(HDC *)(param_1 + 0x10));
    }
    *(undefined1 *)(param_1 + 0x28) = 0;
  }
  pbVar7 = unaff_EBX;
  if (unaff_EBX !=
      (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0) {
    for (; pbVar7 != local_108; pbVar7 = pbVar7 + 0x1c) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar7);
    }
    FUN_0045bb60(unaff_EBX);
  }
  return;
}


