// Function: FUN_006bfee0
// Address: 006bfee0


void __fastcall FUN_006bfee0(int param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_258 [20];
  undefined4 uStack_244;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_230 [28];
  undefined1 local_214;
  int local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f4;
  undefined4 local_1ec;
  undefined4 local_1e4;
  undefined1 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1cc [100];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_168 [280];
  undefined4 local_50;
  undefined4 local_4;
  
  uStack_244 = 0x6bfefb;
  FUN_00450f50();
  uStack_244 = 0x6bff09;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x28),local_230);
  *(undefined4 *)(param_1 + 0x48) = local_204;
  *(undefined4 *)(param_1 + 0x58) = local_20c;
  *(undefined1 *)(param_1 + 0x60) = local_214;
  *(undefined4 *)(param_1 + 0x5c) = local_208;
  if (local_210 == 2) {
    *(undefined4 *)(param_1 + 0xbc) = 2;
  }
  else if (local_210 == 1) {
    *(undefined4 *)(param_1 + 0xbc) = 1;
  }
  else if (local_210 == 3) {
    *(undefined4 *)(param_1 + 0xbc) = 3;
  }
  else if (local_210 == 4) {
    *(undefined4 *)(param_1 + 0xbc) = 4;
  }
  else {
    *(int *)(param_1 + 0xbc) = local_210;
  }
  *(undefined1 *)(param_1 + 0xc1) = local_1e0;
  *(undefined4 *)(param_1 + 0x50) = local_200;
  *(undefined4 *)(param_1 + 0x54) = local_1fc;
  uStack_244 = 0x6bff89;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 100),local_1cc);
  *(undefined4 *)(param_1 + 0x8c) = local_4;
  *(undefined4 *)(param_1 + 0x84) = local_1ec;
  *(undefined4 *)(param_1 + 0x88) = local_1e4;
  *(undefined4 *)(param_1 + 0x94) = local_1dc;
  *(undefined4 *)(param_1 + 0x48) = local_204;
  *(undefined4 *)(param_1 + 0x90) = local_1f4;
  *(undefined4 *)(param_1 + 0xa0) = local_1d0;
  *(undefined4 *)(param_1 + 0x98) = local_1d8;
  *(undefined4 *)(param_1 + 0x9c) = local_1d4;
  *(undefined4 *)(*(int *)(DAT_00a5f1a8 + 0x34) + 0x2e8) = local_50;
  iVar2 = 0;
  if (0 < *(int *)(*(int *)(DAT_00a5f1a8 + 0x34) + 0x2e8)) {
    pbVar1 = local_168;
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_258,pbVar1);
      FUN_006d8060(iVar2);
      iVar2 = iVar2 + 1;
      pbVar1 = pbVar1 + 0x1c;
    } while (iVar2 < *(int *)(*(int *)(DAT_00a5f1a8 + 0x34) + 0x2e8));
  }
  FUN_0040b050();
  return;
}


