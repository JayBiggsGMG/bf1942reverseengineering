// Function: FUN_00618160
// Address: 00618160


void __fastcall FUN_00618160(int param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  undefined4 uVar3;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *unaff_retaddr;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [32];
  
  if (*(char *)(param_1 + 0x38) == '\0') {
    FUN_00618020();
  }
  if (*(int **)(param_1 + 0x5c0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5c0) + 4))();
  }
  (**(code **)(*DAT_009a99d8 + 0x4c))(0);
  iVar1 = *DAT_009a99d8;
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     (abStack_20,"texture/");
  uVar3 = std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xffffffc4,pbVar2);
  uVar3 = (**(code **)(iVar1 + 0x10))(uVar3);
  *(undefined4 *)(param_1 + 0x5c0) = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffc0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  (**(code **)(*DAT_009a99d8 + 0x4c))(DAT_00917cfc);
  if (*(int **)(param_1 + 0x5c0) != (int *)0x0) {
    piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x5c0) + 8))(DAT_00903a7c);
    if (piVar4 == (int *)0x0) {
      if (*(int *)(param_1 + 0x5ac) == 0) {
        *(undefined1 *)(param_1 + 0x5a8) = 0;
        *(undefined1 *)(param_1 + 0x5a9) = 0;
      }
      else {
        *(undefined1 *)(param_1 + 0x5a8) = 1;
        *(undefined1 *)(param_1 + 0x5a9) = 1;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x5a8) = 1;
      *(undefined1 *)(param_1 + 0x5a9) = 0;
      uVar3 = (**(code **)(*piVar4 + 0x38))();
      *(undefined4 *)(param_1 + 0x5ac) = uVar3;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x58c),unaff_retaddr);
  }
  return;
}


