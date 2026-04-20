/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042cfb7
 * Entry: 00407d79
 * Naming: address-based
 */


void thunk_FUN_0042cfb7(int param_1,uint param_2,
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,param_3);
  uVar1 = thunk_FUN_004285c6();
  if (param_2 != 0) {
    iVar2 = thunk_FUN_004284dc();
    if (0x9249249U - iVar2 < param_2) {
      thunk_FUN_004287ba();
    }
    else {
      iVar2 = thunk_FUN_004284dc();
      if (uVar1 < iVar2 + param_2) {
        if (0x9249249 - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = thunk_FUN_004284dc();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = thunk_FUN_004284dc();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = thunk_FUN_0042cd1a(*(undefined4 *)(in_ECX + 4));
        thunk_FUN_0042cf17(uVar3);
        thunk_FUN_0042cd1a(param_1);
        iVar4 = thunk_FUN_004284dc();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_0042bf91();
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x1c + iVar2;
        *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x1c + iVar2;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x1c) < param_2) {
          thunk_FUN_0042cd1a(param_1);
          thunk_FUN_0042cf17(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x1c;
        }
        else {
          uVar3 = thunk_FUN_0042cd1a(*(int *)(in_ECX + 8) + param_2 * -0x1c);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          thunk_FUN_0042ad57(param_1);
        }
        thunk_FUN_0042ad2e();
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  return;
}


