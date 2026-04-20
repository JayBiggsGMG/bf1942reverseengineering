/*
 * Program: BF1942_r.exe
 * Function: FUN_00703029
 * Entry: 00703029
 * Naming: address-based
 */


void FUN_00703029(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [60];
  
  FUN_0070177d();
  uVar1 = FUN_00700f01();
  if (param_2 != 0) {
    iVar2 = FUN_00700ea6();
    if (0x4444444U - iVar2 < param_2) {
      FUN_0070109b();
    }
    else {
      iVar2 = FUN_00700ea6();
      if (uVar1 < iVar2 + param_2) {
        if (0x4444444 - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_00700ea6();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_00700ea6();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = FUN_00702dd6(*(undefined4 *)(in_ECX + 4));
        FUN_00702f9e(uVar3);
        FUN_00702dd6(param_1);
        iVar4 = FUN_00700ea6();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_007027cd();
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x3c + iVar2;
        *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x3c + iVar2;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x3c) < param_2) {
          FUN_00702dd6(param_1);
          FUN_00702f9e(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x3c;
        }
        else {
          uVar3 = FUN_00702dd6(*(int *)(in_ECX + 8) + param_2 * -0x3c);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_00701e78(param_1);
        }
        FUN_0070195b();
      }
    }
  }
  FUN_0070143a();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  return;
}


