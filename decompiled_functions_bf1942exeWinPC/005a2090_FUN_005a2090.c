// Function: FUN_005a2090
// Address: 005a2090


void __thiscall
FUN_005a2090(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  
  cVar1 = (char)param_2;
  if ((char)param_1[0xc2] == '\0') goto LAB_005a20bd;
  if ((char)param_2 == 'H') {
    cVar1 = '\x10';
LAB_005a20b2:
    param_2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              CONCAT31(param_2._1_3_,cVar1);
  }
  else if ((char)param_2 == 'P') {
    cVar1 = '\x0e';
    goto LAB_005a20b2;
  }
  *(undefined1 *)(param_1 + 0xc2) = 0;
LAB_005a20bd:
  if (cVar1 != -0x20) {
    (**(code **)(*param_1 + 0x10))(param_2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_2,(char *)(param_1 + 0xe));
    uVar2 = param_1[5] - param_1[7];
    uVar2 = ((int)uVar2 < 1) - 1 & uVar2;
    if (uVar2 < (uint)param_1[5]) {
      do {
        uVar3 = param_1[4] + uVar2;
        if ((uint)param_1[3] <= uVar3) {
          uVar3 = uVar3 - param_1[3];
        }
        FUN_0040f5d0(*(undefined4 *)(param_1[2] + uVar3 * 4));
        uVar2 = uVar2 + 1;
      } while (uVar2 < (uint)param_1[5]);
    }
    param_1[7] = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0xc2) = 1;
  return;
}


