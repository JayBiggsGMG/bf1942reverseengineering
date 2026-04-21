// Function: FUN_0061cd20
// Address: 0061cd20


uint __thiscall
FUN_0061cd20(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar2 = FUN_00502e60();
  uVar2 = uVar2 % (uint)param_1[1];
  uVar3 = FUN_0061ccd0(param_2,uVar2);
  if ((char)uVar3 != '\0') {
    return uVar3 & 0xffffff00;
  }
  puVar4 = (undefined4 *)FUN_0045baf0(0x24);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *(undefined4 *)(*param_1 + uVar2 * 4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (puVar4 + 1),param_2);
    uVar1 = *param_3;
    puVar4[8] = uVar1;
    *(undefined4 **)(*param_1 + uVar2 * 4) = puVar4;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  *(undefined4 *)(*param_1 + uVar2 * 4) = 0;
  return 1;
}


