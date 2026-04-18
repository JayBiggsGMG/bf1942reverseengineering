// Function: FUN_00618020
// Address: 00618020


undefined4 __fastcall FUN_00618020(int param_1)

{
  int iVar1;
  bool bVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  undefined4 uVar4;
  int *piVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [32];
  
  if (*(char *)(param_1 + 0x38) != '\0') {
    return 1;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x4c) = uVar4;
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined1 *)(param_1 + 0x50) = 0;
  bVar2 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(param_1 + 0x58c),"");
  if (!bVar2) {
    (**(code **)(*DAT_009a99d8 + 0x4c))(0);
    iVar1 = *DAT_009a99d8;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       (abStack_20,"texture/");
    uVar4 = std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0xffffffc4,pbVar3);
    uVar4 = (**(code **)(iVar1 + 0x10))(uVar4);
    *(undefined4 *)(param_1 + 0x5c0) = uVar4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffffc0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    (**(code **)(*DAT_009a99d8 + 0x4c))(DAT_00917cfc);
    if (*(int **)(param_1 + 0x5c0) == (int *)0x0) {
      return 0;
    }
    piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x5c0) + 8))(DAT_00903a7c);
    if (piVar5 != (int *)0x0) {
      *(undefined1 *)(param_1 + 0x5a8) = 1;
      *(undefined1 *)(param_1 + 0x5a9) = 0;
      uVar4 = (**(code **)(*piVar5 + 0x38))();
      *(undefined4 *)(param_1 + 0x5ac) = uVar4;
      *(undefined1 *)(param_1 + 0x38) = 1;
      return 1;
    }
    if (*(int *)(param_1 + 0x5ac) != 0) {
      *(undefined1 *)(param_1 + 0x5a8) = 1;
      *(undefined1 *)(param_1 + 0x5a9) = 1;
      *(undefined1 *)(param_1 + 0x38) = 1;
      return 1;
    }
    *(undefined1 *)(param_1 + 0x5a8) = 0;
    *(undefined1 *)(param_1 + 0x5a9) = 0;
  }
  *(undefined1 *)(param_1 + 0x38) = 1;
  return 1;
}


