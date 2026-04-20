/*
 * Program: BF1942_r.exe
 * Function: FUN_00819efa
 * Entry: 00819efa
 * Naming: address-based
 */


void FUN_00819efa(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [16];
  undefined4 uStack_18;
  undefined4 uStack_14;
  int local_10;
  
  local_10 = 0x819f04;
  FUN_007ff5c1();
  piVar1 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x34) != (undefined4 *)0x0) {
    piVar1 = (int *)**(undefined4 **)(in_ECX + 0x34);
  }
  if (piVar1 != *(int **)(in_ECX + 0x34)) {
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_28,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (piVar1 + 2));
      FUN_00801d24();
      local_10 = 0x819f33;
      iVar2 = FUN_00801063();
      if (iVar2 != 0) {
        local_10 = piVar1[10];
        uStack_14 = *(undefined4 *)(iVar2 + 0xec);
        uStack_18 = 0x819f4c;
        FUN_00823ec2();
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0x34));
  }
  return;
}


