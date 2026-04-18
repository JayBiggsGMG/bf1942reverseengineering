// Function: FUN_006766a0
// Address: 006766a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __fastcall FUN_006766a0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  if ((*(uint *)(param_1 + 0x1c) & 2) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
    iVar1 = FUN_005821a0(4,local_dc,0,local_f8);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "should not recreate non dynamic indexBuffer");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    return false;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  uVar3 = 0;
  if ((*(uint *)(param_1 + 0x1c) & 0x10) != 0) {
    iVar2 = (**(code **)(*DAT_009a99d4 + 0x16c))();
    if (iVar2 == 2) {
      uVar3 = 2;
    }
  }
  if ((*(byte *)(param_1 + 0x1c) & 2) != 0) {
    if (DAT_00959d84 == 0) {
      return true;
    }
    (**(code **)(**(int **)(param_1 + 0x14) + 0x60))
              (*(int **)(param_1 + 0x14),DAT_00959d84,0x208,(iVar1 != 0) + 'e',uVar3,param_1 + 0x20)
    ;
    _DAT_009c9d50 = _DAT_009c9d50 + 1;
  }
  return *(int *)(param_1 + 0x20) != 0;
}


