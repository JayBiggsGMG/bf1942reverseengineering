// Function: FUN_00618880
// Address: 00618880


void __fastcall FUN_00618880(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar2 = (int *)param_1[4];
  *param_1 = &PTR_FUN_0091516c;
  if (piVar2 != (int *)param_1[5]) {
    piVar1 = piVar2 + 1;
    do {
      piVar3 = (int *)param_1[5];
      piVar4 = (int *)*piVar2;
      if (piVar1 != piVar3) {
        piVar5 = piVar1;
        do {
          *(int *)(((int)piVar2 - (int)piVar1) + (int)piVar5) = *piVar5;
          piVar5 = piVar5 + 1;
        } while (piVar5 != piVar3);
      }
      param_1[5] = param_1[5] + -4;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x30))(1);
      }
    } while (piVar2 != (int *)param_1[5]);
  }
  if (param_1[4] != 0) {
    FUN_0045bb60(param_1[4]);
  }
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x163));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 7));
  if (param_1[4] != 0) {
    FUN_0045bb60(param_1[4]);
  }
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}


