/*
 * Program: BF1942_r.exe
 * Function: FUN_006b1ecf
 * Entry: 006b1ecf
 * Naming: address-based
 */


void FUN_006b1ecf(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined1 local_24 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_006aeae9(param_3);
  uVar1 = FUN_006ae6c4();
  if (param_2 != 0) {
    iVar2 = FUN_006ae5e0();
    if (0x7ffffffU - iVar2 < param_2) {
      FUN_006ae94a();
    }
    else {
      iVar2 = FUN_006ae5e0();
      if (uVar1 < iVar2 + param_2) {
        if (0x7ffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_006ae5e0();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_006ae5e0();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c(uVar1 * 0x20);
        uVar3 = FUN_006b1c00(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
        uVar3 = FUN_006b1daa(uVar3,param_2,local_24);
        FUN_006b1c00(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
        iVar4 = FUN_006ae5e0();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_006b0763(in_ECX,param_1);
          thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x20 + iVar2;
        *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x20 + iVar2;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        iVar2 = *(int *)(in_ECX + 8);
        if ((uint)(iVar2 - param_1 >> 5) < param_2) {
          FUN_006b1c00(param_1,iVar2,param_2 * 0x20 + param_1);
          FUN_006b1daa(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 5),local_24
                      );
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x20;
          iVar2 = *(int *)(in_ECX + 8) + param_2 * -0x20;
        }
        else {
          iVar4 = iVar2 + param_2 * -0x20;
          uVar3 = FUN_006b1c00(iVar4,iVar2,iVar2);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_006b01f8(param_1,iVar4,iVar2);
          iVar2 = param_2 * 0x20 + param_1;
        }
        FUN_006af334(param_1,iVar2);
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


