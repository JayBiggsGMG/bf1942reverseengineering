// Function: FUN_00464ee0
// Address: 00464ee0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00464ee0(int param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this_00;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *unaff_EDI;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iStack_12c;
  undefined4 local_128;
  float local_124;
  undefined4 local_120;
  undefined4 local_11c;
  int local_118;
  undefined1 auStack_110 [4];
  undefined1 auStack_10c [4];
  undefined1 auStack_108 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  iVar3 = 0;
  local_124 = 0.0;
  local_120 = 0;
  local_11c = 0;
  local_118 = param_1;
  if (((DAT_009a9420 == (int *)0x0) || (DAT_009a99d4 == (int *)0x0)) || (*(int *)(param_1 + 8) == 0)
     ) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    iVar1 = FUN_005821a0(4,local_f8,0,local_dc);
    piVar6 = DAT_009a9420;
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "io::mainConsole ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,piVar6);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
  }
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           &local_128;
  (**(code **)(*DAT_009a9420 + 0x1c))(0x14);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))();
  puVar5 = &local_11c;
  (**(code **)(*DAT_009a99d4 + 0x40))(auStack_110,auStack_108,auStack_10c,puVar5);
  local_124 = (float)iStack_12c;
  local_128 = 0x3f800000;
  if (iStack_12c < 0) {
    local_124 = local_124 + _DAT_008c40a0;
  }
  local_124 = (float)puVar5 / local_124;
  FUN_00608530(&local_128);
  FUN_00608ae0();
  this_00 = pbVar4;
  for (; pbVar4 != unaff_EDI; pbVar4 = pbVar4 + 0x1c) {
    iVar1 = **(int **)(param_1 + 8);
    iVar2 = (**(code **)(iVar1 + 0x14))(pbVar4);
    (**(code **)(iVar1 + 0x10))(0x40000000,(float)((iVar2 + 1) * iVar3 + 2));
    iVar3 = iVar3 + 1;
    param_1 = unaff_EBX;
  }
  pbVar4 = this_00;
  if (this_00 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0
     ) {
    for (; this_00 != unaff_EDI; this_00 = this_00 + 0x1c) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this_00);
    }
    FUN_0045bb60(pbVar4);
  }
  return;
}


