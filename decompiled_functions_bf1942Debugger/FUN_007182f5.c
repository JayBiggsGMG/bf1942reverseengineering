/*
 * Program: BF1942_r.exe
 * Function: FUN_007182f5
 * Entry: 007182f5
 * Naming: address-based
 */


void FUN_007182f5(undefined4 param_1)

{
  undefined4 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  undefined4 *in_ECX;
  float10 fVar3;
  
  in_ECX[1] = &PTR_LAB_00b5ee20;
  in_ECX[2] = &PTR_LAB_00b672cc;
  in_ECX[3] = &PTR_LAB_00b69050;
  in_ECX[4] = &PTR_LAB_00b7e600;
  in_ECX[5] = &PTR_LAB_00af4ff8;
  *in_ECX = &PTR_LAB_00b83df0;
  in_ECX[1] = &PTR_LAB_00b83dc0;
  in_ECX[2] = &PTR_LAB_00b83db0;
  in_ECX[3] = &PTR_LAB_00b83d98;
  in_ECX[4] = &PTR_LAB_00b83d68;
  in_ECX[5] = &PTR_LAB_00b83d58;
  in_ECX[6] = 1;
  in_ECX[7] = param_1;
  FUN_005aeb25();
  FUN_0075c2fd();
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  FUN_005e925e();
  thunk_FUN_0042aa27();
  in_ECX[0xc6] = 0;
  in_ECX[0xc2] = 0;
  in_ECX[0xc3] = 0;
  *(undefined1 *)(in_ECX + 0xcb) = 0;
  FUN_00715cb5(0);
  in_ECX[0xe0] = 0x3f800000;
  in_ECX[0xdf] = 0;
  in_ECX[0xe1] = 0x3a03126f;
  in_ECX[0xe2] = 0x44fa0000;
  in_ECX[0xe3] = 0;
  in_ECX[0xe4] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xe5),"bf");
  *(undefined1 *)(in_ECX + 0xec) = 1;
  *(undefined1 *)((int)in_ECX + 0x3b1) = 0;
  *(undefined1 *)((int)in_ECX + 0x3b2) = 0;
  *(undefined1 *)((int)in_ECX + 0x3b3) = 0;
  in_ECX[0xed] = 0x3dcccccd;
  in_ECX[0xee] = 0x3d4ccccd;
  in_ECX[0xef] = 0xbf800000;
  in_ECX[0xf3] = 0x3f000000;
  in_ECX[0xf4] = 0xbf000000;
  in_ECX[0xf5] = 0;
  in_ECX[0xf6] = 0;
  in_ECX[0xf7] = 0;
  in_ECX[0xf8] = 0;
  in_ECX[0xfc] = 0x1000;
  in_ECX[0xfd] = 0;
  in_ECX[0xfe] = 0;
  if ((int *)in_ECX[7] != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)in_ECX[7] + 0x50))();
    in_ECX[0xe3] = uVar1;
    uVar1 = (**(code **)(*(int *)in_ECX[7] + 0x58))();
    in_ECX[0xe4] = uVar1;
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*(int *)in_ECX[7] + 0x38))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0xe5),pbVar2);
    fVar3 = (float10)(**(code **)(*(int *)in_ECX[7] + 0x78))();
    in_ECX[0x38] = (float)fVar3;
    fVar3 = (float10)(**(code **)(*(int *)in_ECX[7] + 0x98))();
    in_ECX[0x39] = (float)fVar3;
    FUN_00717b46();
  }
  return;
}


