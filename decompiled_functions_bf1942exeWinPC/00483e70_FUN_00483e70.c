// Function: FUN_00483e70
// Address: 00483e70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00483e70(undefined2 *param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  uVar1 = FUN_00804af0();
  *param_1 = uVar1;
  uVar1 = FUN_00804af0();
  param_1[1] = uVar1;
  uVar1 = FUN_00804af0();
  param_1[2] = uVar1;
  uVar1 = FUN_00804af0();
  param_1[3] = uVar1;
  uVar1 = FUN_00804af0();
  param_1[4] = uVar1;
  uVar1 = FUN_00804af0();
  param_1[5] = uVar1;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  if (((*(uint *)(param_2 + 0xe0) & 0x100) != 0) && (_DAT_008c4220 < *(float *)(param_2 + 0x20))) {
    *(undefined4 *)(param_1 + 6) = 1;
  }
  if (((*(uint *)(param_2 + 0xe0) & 0x800000) != 0) && (_DAT_008c4220 < *(float *)(param_2 + 0x5c)))
  {
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 0x8000;
  }
  if (((*(uint *)(param_2 + 0xe0) & 0x200) != 0) && (_DAT_008c4220 < *(float *)(param_2 + 0x24))) {
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 2;
  }
  if (((*(uint *)(param_2 + 0xe0) & 0x400) != 0) && (_DAT_008c4220 < *(float *)(param_2 + 0x28))) {
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 4;
  }
  if (((*(uint *)(param_2 + 0xe0) & 0x2000) != 0) && (_DAT_008c4220 < *(float *)(param_2 + 0x34))) {
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 0x20;
  }
  if (((*(uint *)(param_2 + 0xe0) & 0x1000) != 0) && (_DAT_008c4220 < *(float *)(param_2 + 0x30))) {
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 0x10;
  }
  if (((*(uint *)(param_2 + 0xe0) & 0x1000000) != 0) && (_DAT_008c4220 < *(float *)(param_2 + 0x60))
     ) {
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 0x10000;
  }
  if (((*(uint *)(param_2 + 0xe0) & 0x2000000) != 0) && (_DAT_008c4220 < *(float *)(param_2 + 100)))
  {
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 0x20000;
  }
  if (((*(uint *)(param_2 + 0xe0) & 0x4000) != 0) && (_DAT_008c4220 < *(float *)(param_2 + 0x38))) {
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 0x40;
  }
  if (((*(uint *)(param_2 + 0xe0) & 0x8000) != 0) && (_DAT_008c4220 < *(float *)(param_2 + 0x3c))) {
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 0x80;
  }
  if (((*(uint *)(param_2 + 0xe0) & 0x10000) != 0) && (_DAT_008c4220 < *(float *)(param_2 + 0x40)))
  {
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 0x100;
  }
  if (((*(uint *)(param_2 + 0xe0) & 0x20000) != 0) && (_DAT_008c4220 < *(float *)(param_2 + 0x44)))
  {
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 0x200;
  }
  if (((*(uint *)(param_2 + 0xe0) & 0x40000) != 0) && (_DAT_008c4220 < *(float *)(param_2 + 0x48)))
  {
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 0x400;
  }
  if (((*(uint *)(param_2 + 0xe0) & 0x80000) != 0) && (_DAT_008c4220 < *(float *)(param_2 + 0x4c)))
  {
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 0x800;
  }
  if (((*(uint *)(param_2 + 0xe0) & 0x100000) != 0) && (_DAT_008c4220 < *(float *)(param_2 + 0x50)))
  {
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 0x1000;
  }
  if (((*(uint *)(param_2 + 0xe0) & 0x200000) != 0) && (_DAT_008c4220 < *(float *)(param_2 + 0x54)))
  {
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 0x2000;
  }
  if (((*(uint *)(param_2 + 0xe0) & 0x400000) != 0) && (_DAT_008c4220 < *(float *)(param_2 + 0x58)))
  {
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 0x4000;
  }
  if (((*(uint *)(param_2 + 0xe0) & 0x10000000) != 0) &&
     (_DAT_008c4220 < *(float *)(param_2 + 0x70))) {
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 0x100000;
  }
  if (((*(uint *)(param_2 + 0xe0) & 0x20000000) != 0) &&
     (_DAT_008c4220 < *(float *)(param_2 + 0x74))) {
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 0x200000;
  }
  if (((*(uint *)(param_2 + 0xe4) & 0x10000) != 0) && (_DAT_008c4220 < *(float *)(param_2 + 0xc0)))
  {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    iVar2 = FUN_005821a0(4,local_f8,0,local_dc);
    iVar3 = 0x28;
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "playeraction, input out of range, only supports 32:buttons at the momemnt. bit:"
                          );
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar3);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x100;
  }
  if (((*(uint *)(param_2 + 0xe0) & 0x8000000) != 0) && (_DAT_008c4220 < *(float *)(param_2 + 0x6c))
     ) {
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 0x80000;
  }
  if (((*(uint *)(param_2 + 0xe0) & 0x4000000) != 0) && (_DAT_008c4220 < *(float *)(param_2 + 0x68))
     ) {
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 0x40000;
  }
  if (((*(uint *)(param_2 + 0xe0) & 0x40000000) != 0) &&
     (_DAT_008c4220 < *(float *)(param_2 + 0x78))) {
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 0x400000;
  }
  if (((*(uint *)(param_2 + 0xe0) & 0x80000000) != 0) &&
     (_DAT_008c4220 < *(float *)(param_2 + 0x7c))) {
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 0x800000;
  }
  if (((*(uint *)(param_2 + 0xe4) & 1) != 0) && (_DAT_008c4220 < *(float *)(param_2 + 0x80))) {
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 0x1000000;
  }
  if (((*(uint *)(param_2 + 0xe4) & 2) != 0) && (_DAT_008c4220 < *(float *)(param_2 + 0x84))) {
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 0x2000000;
  }
  if (((*(uint *)(param_2 + 0xe0) & 0x800) != 0) && (_DAT_008c4220 < *(float *)(param_2 + 0x2c))) {
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 8;
  }
  return;
}


