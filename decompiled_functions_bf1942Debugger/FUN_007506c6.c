/*
 * Program: BF1942_r.exe
 * Function: FUN_007506c6
 * Entry: 007506c6
 * Naming: address-based
 */


void FUN_007506c6(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  FUN_0074fe65(param_3);
  uVar1 = FUN_0074fde5();
  if (param_2 != 0) {
    iVar2 = FUN_0074fdc7();
    if (0x7ffffffU - iVar2 < param_2) {
      FUN_0074fdfe();
    }
    else {
      iVar2 = FUN_0074fdc7();
      if (uVar1 < iVar2 + param_2) {
        if (0x7ffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_0074fdc7();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_0074fdc7();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c(uVar1 * 0x20);
        uVar3 = FUN_00750608(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
        uVar3 = FUN_007506a4(uVar3,param_2,local_24);
        FUN_00750608(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
        iVar4 = FUN_0074fdc7();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_007043a9(in_ECX,param_1);
          thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x20 + iVar2;
        *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x20 + iVar2;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        iVar2 = *(int *)(in_ECX + 8);
        if ((uint)(iVar2 - param_1 >> 5) < param_2) {
          FUN_00750608(param_1,iVar2,param_2 * 0x20 + param_1);
          FUN_007506a4(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 5),local_24
                      );
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x20;
          iVar2 = *(int *)(in_ECX + 8) + param_2 * -0x20;
        }
        else {
          iVar4 = iVar2 + param_2 * -0x20;
          uVar3 = FUN_00750608(iVar4,iVar2,iVar2);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_007500c7(param_1,iVar4,iVar2);
          iVar2 = param_2 * 0x20 + param_1;
        }
        FUN_007500a7(param_1,iVar2);
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return;
}


