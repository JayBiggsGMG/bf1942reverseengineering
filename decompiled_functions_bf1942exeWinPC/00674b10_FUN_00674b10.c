// Function: FUN_00674b10
// Address: 00674b10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall
FUN_00674b10(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  uint uVar1;
  int iVar2;
  uint extraout_EAX;
  undefined4 uVar3;
  undefined4 uStack_12c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_128;
  undefined4 uStack_10c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f0 [240];
  
  uVar3 = 0;
  if (*(int *)(param_2 + 0x14) == 0) {
    if (*(int **)(param_1 + 0x20) != (int *)0x0) {
      uStack_10c = 0;
      iVar2 = (**(code **)(**(int **)(param_1 + 0x20) + 300))();
      if (iVar2 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_10c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f0,"");
        pbStack_128 = abStack_f0;
        uStack_12c = 4;
        iVar2 = FUN_005821a0();
        pbStack_128 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x674c4c;
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                        "Error create NULL vertex shader");
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_10c);
        uVar1 = extraout_EAX;
        goto LAB_00674c6c;
      }
    }
    goto LAB_00674bc8;
  }
  uStack_10c = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_12c,param_2);
  uVar1 = FUN_00674500();
  if ((char)uVar1 == '\0') goto LAB_00674c6c;
  uStack_10c = 0x674b60;
  uVar1 = (**(code **)(*DAT_009a99d4 + 0x138))();
  uStack_10c = 0x674b77;
  iVar2 = (**(code **)(*DAT_009a99d4 + 0x16c))();
  if (iVar2 == 2) {
    if (0xffffff < uVar1) {
      uStack_10c = 0x674b8e;
      uVar1 = (**(code **)(*DAT_009a99d4 + 0x13c))();
      if (0x5f < uVar1) goto LAB_00674b98;
    }
    uVar3 = 0x10;
  }
LAB_00674b98:
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    uStack_10c = uVar3;
    uVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 300))();
    if (uVar1 != 0) {
LAB_00674c6c:
      return uVar1 & 0xffffff00;
    }
  }
LAB_00674bc8:
  _DAT_009c9d48 = _DAT_009c9d48 + 1;
  return 1;
}


