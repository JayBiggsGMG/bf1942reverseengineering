/*
 * Program: BF1942_r.exe
 * Function: FUN_00659533
 * Entry: 00659533
 * Naming: address-based
 */


void FUN_00659533(void)

{
  float fVar1;
  float *pfVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  int local_8;
  
  in_ECX[2] = &PTR_LAB_00b68fc4;
  in_ECX[3] = &PTR_LAB_00b68fd4;
  in_ECX[4] = &PTR_LAB_00af4ff8;
  *in_ECX = &PTR_LAB_00b6d1d8;
  in_ECX[2] = &PTR_LAB_00b6d1c8;
  in_ECX[3] = &PTR_LAB_00b6d1b4;
  in_ECX[4] = &PTR_LAB_00b6d1a4;
  in_ECX[5] = 0;
  FUN_0064fc48(0);
  *(undefined1 *)(in_ECX + 10) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xb));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x12));
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0x3f800000;
  in_ECX[0x1b] = 0x3f800000;
  in_ECX[0x1c] = 0x3f800000;
  FUN_005aeb25();
  in_ECX[0x28] = 0x43480000;
  FUN_0064fc91(0);
  FUN_0064fc91(0);
  *(undefined1 *)(in_ECX + 0x32) = 0;
  FUN_0065951f();
  in_ECX[0x43] = 0;
  *(undefined1 *)(in_ECX + 0x40) = 0;
  in_ECX[0x41] = 0x42c80000;
  in_ECX[0x42] = 0x41200000;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0x3cf5c28f;
  in_ECX[0x48] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x49));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x50));
  FUN_00633a28(0);
  FUN_00633a71(0);
  in_ECX[0x60] = 0;
  in_ECX[0x61] = 0;
  in_ECX[0x62] = 0;
  in_ECX[99] = 0;
  in_ECX[0x65] = 0;
  in_ECX[0x66] = 0;
  local_8 = 0;
  pfVar2 = (float *)(in_ECX + 0x36);
  in_ECX[0x29] = 1.0 / ((float)in_ECX[0x28] * (float)in_ECX[0x28]);
  do {
    fVar1 = (float)local_8;
    local_8 = local_8 + 1;
    *pfVar2 = fVar1 * 150.0;
    pfVar2 = pfVar2 + 1;
  } while (local_8 < 10);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*DAT_00c549c4 + 0x1b0))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x49),pbVar3);
  uVar4 = (**(code **)(*DAT_00c549c4 + 0x1b4))();
  in_ECX[0x57] = uVar4;
  if (in_ECX[0x4e] != 0) {
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*DAT_00c54414 + 0x74))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x50),pbVar3);
  }
  return;
}


