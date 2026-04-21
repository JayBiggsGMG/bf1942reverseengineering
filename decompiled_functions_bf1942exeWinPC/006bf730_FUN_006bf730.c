// Function: FUN_006bf730
// Address: 006bf730


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006bf730(int param_1)

{
  int iVar1;
  float fVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [28];
  undefined4 uStack_10;
  
  uStack_10 = 0;
  fVar2 = (float)*(int *)(param_1 + 0x84) * _DAT_008c409c;
  iVar1 = *(int *)(param_1 + 0x90);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_2c,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 100));
  FUN_004538b0(param_1 + 0x28,*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x48),
               *(undefined4 *)(param_1 + 0x58),(float)iVar1,(float)iVar1,fVar2,fVar2,
               (float)*(int *)(param_1 + 0x88) * _DAT_008c409c,
               (float)*(int *)(param_1 + 0x8c) * _DAT_008c409c,*(undefined4 *)(param_1 + 0x50),
               *(undefined4 *)(param_1 + 0x54));
  uStack_10 = 0x6bf7bf;
  FUN_006d8740();
  *(undefined1 *)(DAT_00971eac + 300) = 0;
  return;
}


