/*
 * Program: BF1942_r.exe
 * Function: FUN_007686a3
 * Entry: 007686a3
 * Naming: address-based
 */


void FUN_007686a3(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  
  in_ECX[4] = &PTR_LAB_00b89f30;
  in_ECX[5] = &PTR_LAB_00b888bc;
  *in_ECX = &PTR_LAB_00b89ecc;
  in_ECX[4] = &PTR_LAB_00b89ea8;
  in_ECX[5] = &PTR_LAB_00b89e6c;
  in_ECX[6] = 1;
  in_ECX[7] = param_1;
  in_ECX[0x10] = param_4;
  in_ECX[0x11] = param_5;
  in_ECX[0x13] = param_3;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x14] = param_2;
  in_ECX[0x19] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x20),param_6);
  uVar2 = FUN_0073cfe3(in_ECX[0x10]);
  in_ECX[0x19] = uVar2;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  uVar2 = FUN_006ca241();
  in_ECX[0x15] = uVar2;
  FUN_0073ba85(in_ECX[0x19]);
  iVar3 = FUN_006ca241();
  iVar1 = in_ECX[0x14];
  in_ECX[0x16] = iVar3;
  in_ECX[0x17] = ((uint)(in_ECX[0x15] * iVar1 * iVar1) >> 3) * 6;
  in_ECX[0x18] = ((uint)(iVar1 * iVar1 * iVar3) >> 3) * 6;
  return;
}


