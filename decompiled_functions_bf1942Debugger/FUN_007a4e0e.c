/*
 * Program: BF1942_r.exe
 * Function: FUN_007a4e0e
 * Entry: 007a4e0e
 * Naming: address-based
 */


void FUN_007a4e0e(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [28];
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 *puStack_14;
  
  puVar1 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x344) != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x344);
  }
  for (; puVar1 != *(undefined4 **)(in_ECX + 0x344); puVar1 = (undefined4 *)*puVar1) {
    if (*(int *)puVar1[2] == param_1) goto LAB_007a4eae;
  }
  puStack_14 = (undefined4 *)0x38;
  local_18 = 0x7a4e44;
  iVar2 = thunk_FUN_00494e6c();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    puStack_14 = (undefined4 *)in_stack_0000002c;
    local_18 = in_stack_00000024;
    uStack_1c = in_stack_00000028;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_38,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000008);
    iVar2 = FUN_007a44f9(param_1,in_stack_00000030,in_stack_00000034);
  }
  local_18 = *(undefined4 *)(in_ECX + 0x344);
  puStack_14 = &param_1;
  uStack_1c = 0x7a4e8f;
  param_1 = iVar2;
  FUN_00783925();
  if ((*(char *)(iVar2 + 4) == '\0') || (*(char *)(iVar2 + 5) != '\0')) {
    local_18 = *(undefined4 *)(in_ECX + 0x350);
    puStack_14 = &param_1;
    uStack_1c = 0x7a4eae;
    FUN_00783925();
  }
LAB_007a4eae:
  puStack_14 = (undefined4 *)0x7a4eb7;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return;
}


