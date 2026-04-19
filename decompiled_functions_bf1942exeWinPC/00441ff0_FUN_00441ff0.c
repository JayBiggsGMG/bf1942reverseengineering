// Function: FUN_00441ff0
// Address: 00441ff0


int __thiscall FUN_00441ff0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 in_EAX;
  uint3 uVar4;
  int *piVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  uint3 extraout_var;
  uint3 extraout_var_00;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  uVar4 = (uint3)((uint)in_EAX >> 8);
  if (DAT_00971ea9 != '\0') {
    if (*(char *)(param_1 + 0x8be) != '\0') {
LAB_004420f6:
      return CONCAT31(uVar4,1);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    if (DAT_0095f8d4 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
      if (piVar1 != (int *)0x0) {
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar1 + 0xf0))(abStack_1c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_38,pbVar2);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
        iVar3 = FUN_0045baf0(0x78);
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_005bd7b0(local_38,param_4,param_2,param_3);
        }
        *(int *)(param_1 + 800) = iVar3;
        if (iVar3 != 0) {
          FUN_005bc310(param_1 + 0x324);
          FUN_005bc310(param_1 + 0x34c);
          FUN_005bc310(param_1 + 0x374);
          FUN_005bc310(&DAT_00973238);
          FUN_005bcd50();
          *(undefined1 *)(param_1 + 0x8be) = 1;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
          uVar4 = extraout_var;
          goto LAB_004420f6;
        }
      }
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    uVar4 = extraout_var_00;
  }
  return (uint)uVar4 << 8;
}


