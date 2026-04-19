// Function: FUN_00658c30
// Address: 00658c30


undefined4 * __thiscall FUN_00658c30(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  float10 fVar3;
  
  param_1[1] = &PTR_LAB_008fca24;
  param_1[2] = &PTR_LAB_0090357c;
  param_1[3] = &PTR_LAB_009054f0;
  param_1[4] = &PTR_LAB_00916ab8;
  param_1[5] = &PTR_LAB_008c418c;
  *param_1 = &PTR_FUN_00918f68;
  param_1[1] = &PTR_LAB_00918f38;
  param_1[2] = &PTR_LAB_00918f28;
  param_1[3] = &PTR_LAB_00918f10;
  param_1[4] = &PTR_LAB_00918ee0;
  param_1[5] = &PTR_LAB_00918ed0;
  param_1[6] = 1;
  param_1[7] = param_2;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x10) = 1;
  FUN_00686390();
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  FUN_0056ca90();
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  param_1[0xc6] = 0;
  *(undefined1 *)(param_1 + 0xcb) = 0;
  param_1[0xd5] = 0;
  param_1[0xd6] = 0;
  param_1[0xd7] = 0;
  param_1[0xdf] = 0;
  param_1[0xe0] = 0x3f800000;
  param_1[0xe1] = 0x3a03126f;
  param_1[0xe2] = 0x44fa0000;
  param_1[0xe3] = 0;
  param_1[0xe4] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xe5),"bf");
  *(undefined1 *)(param_1 + 0xec) = 1;
  *(undefined1 *)((int)param_1 + 0x3b1) = 0;
  *(undefined1 *)((int)param_1 + 0x3b2) = 0;
  *(undefined1 *)((int)param_1 + 0x3b3) = 0;
  param_1[0xed] = 0x3dcccccd;
  param_1[0xee] = 0x3d4ccccd;
  param_1[0xef] = 0xbf800000;
  param_1[0xf3] = 0x3f000000;
  param_1[0xf4] = 0xbf000000;
  param_1[0xf5] = 0;
  param_1[0xf6] = 0;
  param_1[0xf7] = 0;
  param_1[0xf8] = 0;
  param_1[0xfc] = 0x1000;
  param_1[0xfd] = 0;
  param_1[0xfe] = 0;
  if ((int *)param_1[7] != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)param_1[7] + 0x50))();
    param_1[0xe3] = uVar1;
    uVar1 = (**(code **)(*(int *)param_1[7] + 0x58))();
    param_1[0xe4] = uVar1;
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*(int *)param_1[7] + 0x38))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0xe5),pbVar2);
    fVar3 = (float10)(**(code **)(*(int *)param_1[7] + 0x78))();
    param_1[0x38] = (float)fVar3;
    fVar3 = (float10)(**(code **)(*(int *)param_1[7] + 0x98))();
    param_1[0x39] = (float)fVar3;
    FUN_00658830();
  }
  return param_1;
}


