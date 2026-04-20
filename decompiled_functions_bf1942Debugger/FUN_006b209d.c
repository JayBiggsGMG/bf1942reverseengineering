/*
 * Program: BF1942_r.exe
 * Function: FUN_006b209d
 * Entry: 006b209d
 * Naming: address-based
 */


void FUN_006b209d(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_006aeb07();
  uVar1 = FUN_006ae71a();
  if (param_2 != 0) {
    iVar2 = FUN_006ae730();
    if (0x4924924U - iVar2 < param_2) {
      FUN_006ae9a6();
    }
    else {
      iVar2 = FUN_006ae730();
      if (uVar1 < iVar2 + param_2) {
        if (0x4924924 - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_006ae730();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_006ae730();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = FUN_006b1c20(*(undefined4 *)(in_ECX + 4));
        FUN_006b1e12(uVar3);
        FUN_006b1c20(param_1);
        iVar4 = FUN_006ae730();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_006b07a4();
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x38 + iVar2;
        *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x38 + iVar2;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x38) < param_2) {
          FUN_006b1c20(param_1);
          FUN_006b1e12(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x38;
        }
        else {
          uVar3 = FUN_006b1c20(*(int *)(in_ECX + 8) + param_2 * -0x38);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_006b0227(param_1);
        }
        FUN_006af354();
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


