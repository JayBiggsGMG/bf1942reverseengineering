// Function: FUN_005cd1b0
// Address: 005cd1b0


undefined4 __thiscall FUN_005cd1b0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_24;
  
  uStack_24 = param_2;
  cVar1 = (**(code **)(*param_1 + 0x8c))();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0xb0))();
    if (cVar1 != '\0') {
      *(undefined1 *)(param_1 + 10) = 1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffe0,"StandardMesh");
      piVar2 = (int *)(**(code **)(*DAT_009a99dc + 0x28))(&stack0xffffffe0);
      if ((int *)param_1[0x62] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x62] + 4))();
        param_1[0x62] = 0;
      }
      if (piVar2 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar2 + 8))(DAT_009034c4);
        param_1[0x62] = iVar3;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_24);
      if ((undefined4 *)param_1[0x62] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)param_1[0x62])();
      }
      return 1;
    }
  }
  return 0;
}


