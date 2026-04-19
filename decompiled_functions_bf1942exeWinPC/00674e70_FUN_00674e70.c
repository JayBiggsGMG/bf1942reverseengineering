// Function: FUN_00674e70
// Address: 00674e70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00674e70(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  char cVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [20];
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 *puStack_28;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_24;
  undefined4 local_14;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  pbVar1 = param_2;
  pbStack_24 = param_2;
  puStack_28 = &param_2;
  piStack_2c = (int *)0x674e8a;
  FUN_00574290();
  pbStack_24 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  puStack_28 = (undefined4 *)local_10;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44,pbVar1);
  cVar2 = FUN_00674500();
  if (cVar2 != '\0') {
    piStack_2c = *(int **)(param_1 + 0x20);
    if (piStack_2c != (int *)0x0) {
      pbStack_24 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &local_14;
      puStack_28 = (undefined4 *)local_c;
      uStack_30 = 0x674ee1;
      iVar3 = (**(code **)(*piStack_2c + 0x15c))();
      if (iVar3 < 0) goto LAB_00674efc;
      _DAT_009c9d4c = _DAT_009c9d4c + 1;
    }
    pbStack_24 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_10;
    puStack_28 = (undefined4 *)local_14;
    piStack_2c = (int *)0x674efc;
    FUN_00697300();
  }
LAB_00674efc:
  if (local_c != 0) {
    pbStack_24 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_c;
    puStack_28 = (undefined4 *)0x674f0a;
    FUN_0045bb60();
  }
  return;
}


