/*
 * Program: BF1942_r.exe
 * Function: FUN_00629024
 * Entry: 00629024
 * Naming: address-based
 */


void FUN_00629024(char param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  if ((char)in_ECX[0xc2] != '\0') {
    if (param_1 == 'H') {
      param_1 = '\x10';
    }
    if (param_1 == 'P') {
      param_1 = '\x0e';
    }
    *(undefined1 *)(in_ECX + 0xc2) = 0;
  }
  if (param_1 == -0x20) {
    *(undefined1 *)(in_ECX + 0xc2) = 1;
  }
  else {
    (**(code **)(*in_ECX + 0x10))(param_1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_2,(char *)(in_ECX + 0xe));
    uVar1 = in_ECX[5] - in_ECX[7];
    if ((int)uVar1 < 1) {
      uVar1 = 0;
    }
    if (uVar1 < (uint)in_ECX[5]) {
      do {
        uVar2 = FUN_006237fc(uVar1);
        thunk_FUN_0042d58e(uVar2);
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)in_ECX[5]);
    }
    in_ECX[7] = 0;
  }
  return;
}


