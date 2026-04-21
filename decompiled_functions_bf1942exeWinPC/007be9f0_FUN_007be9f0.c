// Function: FUN_007be9f0
// Address: 007be9f0


void __fastcall FUN_007be9f0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x54) + uVar2 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 <= *(uint *)(param_1 + 0x40));
  FUN_0045bb60(*(undefined4 *)(param_1 + 0x54));
                    /* WARNING: Could not recover jumptable at 0x007bea1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 8));
  return;
}


