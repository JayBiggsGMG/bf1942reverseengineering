/*
 * Program: BF1942_r.exe
 * Function: FUN_0077fbda
 * Entry: 0077fbda
 * Naming: address-based
 */


void FUN_0077fbda(void)

{
  int iVar1;
  int in_stack_00000020;
  undefined1 *puStack_34;
  undefined1 auStack_30 [24];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = in_stack_00000020;
  if (in_stack_00000020 == 1) {
    uStack_14 = 0;
    uStack_18 = 0;
    thunk_FUN_00496f2d(&puStack_34,&stack0x00000004);
    FUN_0077f89e();
  }
  if (iVar1 == 2) {
    uStack_14 = 0;
    puStack_34 = &stack0x00000004;
    thunk_FUN_00496f2d(auStack_30);
    puStack_34 = (undefined1 *)0x77fc24;
    FUN_0077f973();
  }
  if (iVar1 == 3) {
    uStack_14 = 0;
    uStack_18 = 0;
    thunk_FUN_00496f2d(&puStack_34,&stack0x00000004);
    FUN_0077f9da();
  }
  if (iVar1 == 4) {
    uStack_14 = 0;
    uStack_18 = 0;
    thunk_FUN_00496f2d(&puStack_34,&stack0x00000004);
    FUN_0077fa6d();
  }
  uStack_14 = 0x77fc6b;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


