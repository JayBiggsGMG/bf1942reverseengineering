// Function: FUN_005819b0
// Address: 005819b0


void __fastcall FUN_005819b0(uint *param_1,uint *param_2)

{
  HANDLE pvVar1;
  int iVar2;
  uint unaff_ESI;
  uint unaff_EDI;
  uint *unaff_retaddr;
  uint *puVar3;
  undefined4 uVar4;
  uint local_120 [5];
  uint uStack_10c;
  uint uStack_108;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_104 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e8 [224];
  uint *puStack_8;
  uint *puStack_4;
  
  if (DAT_009a22fc != (code *)0x0) {
    uVar4 = 0x28;
    puVar3 = local_120;
    local_120[0] = 0x28;
    pvVar1 = GetCurrentProcess();
    iVar2 = (*DAT_009a22fc)(pvVar1,puVar3,uVar4);
    if (iVar2 != 0) {
      *param_1 = local_120[0] >> 10;
      *param_2 = unaff_ESI >> 10;
      *puStack_8 = unaff_EDI >> 10;
      *puStack_4 = uStack_10c >> 10;
      *unaff_retaddr = uStack_108 >> 10;
      return;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_104,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8,"");
    iVar2 = FUN_005821a0(4,abStack_e8,0,abStack_104);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "getMemUsageEx error");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_104);
  }
  return;
}


