// Function: FUN_0048a300
// Address: 0048a300


void __thiscall FUN_0048a300(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [4];
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int *piStack_14;
  undefined4 *puStack_10;
  int iStack_4;
  
  puStack_10 = (undefined4 *)0x48a310;
  iStack_4 = param_1;
  piVar2 = (int *)(**(code **)(*DAT_0097d76c + 0x20))();
  iVar1 = param_2;
  if (piVar2 != (int *)0x0) {
    puStack_10 = (undefined4 *)0x48a31f;
    iVar3 = (**(code **)(*piVar2 + 0x44))();
    if (iVar3 == iVar1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_28,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000008);
      FUN_006a87d0();
      puStack_10 = (undefined4 *)0x48a348;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000008);
      return;
    }
  }
  puStack_10 = &param_2;
  piStack_14 = &iStack_4;
  param_2 = CONCAT31(param_2._1_3_,(char)iVar1);
  iStack_18 = 0x48a367;
  FUN_00488cb0();
  if (((iStack_4 != *(int *)(param_1 + 0x150)) && (*(int *)(iStack_4 + 0x10) != 0)) &&
     (*(char *)(*(int *)(iStack_4 + 0x10) + 8) != '\0')) {
    puStack_10 = (undefined4 *)0x1;
    piStack_14 = (int *)0x1;
    iStack_18 = iVar1;
    uStack_1c = 1;
    puStack_20 = &stack0x00000008;
    uStack_24 = 0x48a395;
    FUN_004b4b60();
  }
  puStack_10 = (undefined4 *)0x48a39f;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return;
}


