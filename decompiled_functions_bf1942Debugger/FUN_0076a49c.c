/*
 * Program: BF1942_r.exe
 * Function: FUN_0076a49c
 * Entry: 0076a49c
 * Naming: address-based
 */


void FUN_0076a49c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_8)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  in_ECX[4] = &PTR_LAB_00b8a0d4;
  in_ECX[5] = &PTR_LAB_00b888bc;
  *in_ECX = &PTR_LAB_00b8a180;
  in_ECX[4] = &PTR_LAB_00b8a150;
  in_ECX[5] = &PTR_LAB_00b8a114;
  in_ECX[6] = 1;
  in_ECX[7] = param_1;
  in_ECX[0xc] = param_7;
  in_ECX[0xe] = param_5;
  in_ECX[0xf] = param_2;
  in_ECX[0x10] = param_3;
  in_ECX[8] = 0;
  in_ECX[9] = param_6;
  in_ECX[10] = 0;
  in_ECX[0x11] = param_4;
  *(undefined1 *)(in_ECX + 0x15) = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x16));
  *(undefined1 *)(in_ECX + 0x25) = 1;
  in_ECX[0x26] = 0;
  uVar2 = FUN_0073cfe3(param_6);
  in_ECX[0xb] = uVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x16),param_8);
  uVar2 = FUN_006ca241();
  in_ECX[0x13] = uVar2;
  FUN_0073ba85(in_ECX[0xb]);
  uVar2 = FUN_006ca241();
  in_ECX[0x12] = uVar2;
  in_ECX[0x14] = 0;
  if (in_ECX[0xe] == 0) {
    uVar2 = FUN_0073a9be(param_2,param_3,param_4);
    in_ECX[0xe] = uVar2;
  }
  uVar3 = 0;
  if (in_ECX[0xe] != 0) {
    do {
      uVar4 = FUN_00769789(uVar3);
      uVar5 = FUN_00769776((int)((ulonglong)uVar4 >> 0x20));
      uVar6 = FUN_00769763((int)((ulonglong)uVar5 >> 0x20));
      in_ECX[0x14] = in_ECX[0x14] +
                     ((uint)((int)uVar4 * (int)uVar5 * (int)uVar6 * in_ECX[0x12]) >> 3);
      uVar3 = (int)((ulonglong)uVar6 >> 0x20) + 1;
    } while (uVar3 < (uint)in_ECX[0xe]);
  }
  if ((((in_ECX[0x1b] == 0) || (DAT_00c4d2b0 == 0)) || (DAT_00c4d2b4 == (int *)0x0)) &&
     (*(undefined1 *)(in_ECX + 0x25) = 0, DAT_00c4d2b4 == (int *)0x0)) {
    return;
  }
  cVar1 = (**(code **)(*DAT_00c4d2b4 + 0x14))(in_ECX + 0x16);
  if (cVar1 != '\0') {
    FUN_007693db();
  }
  return;
}


