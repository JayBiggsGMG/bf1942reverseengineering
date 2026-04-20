/*
 * Program: BF1942_r.exe
 * Function: FUN_006e31aa
 * Entry: 006e31aa
 * Naming: address-based
 */


void FUN_006e31aa(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  FUN_006e245e(param_3);
  uVar1 = FUN_006e232a();
  if (param_2 != 0) {
    iVar2 = FUN_006e228c();
    if (0x7ffffffU - iVar2 < param_2) {
      FUN_006e23ad();
    }
    else {
      iVar2 = FUN_006e228c();
      if (uVar1 < iVar2 + param_2) {
        if (0x7ffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_006e228c();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_006e228c();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c(uVar1 * 0x20);
        uVar3 = FUN_006e3082(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
        uVar3 = FUN_006e3113(uVar3,param_2,local_24);
        FUN_006e3082(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
        iVar4 = FUN_006e228c();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_006e2dee(in_ECX,param_1);
          thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x20 + iVar2;
        *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x20 + iVar2;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        iVar2 = *(int *)(in_ECX + 8);
        if ((uint)(iVar2 - param_1 >> 5) < param_2) {
          FUN_006e3082(param_1,iVar2,param_2 * 0x20 + param_1);
          FUN_006e3113(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 5),local_24
                      );
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x20;
          iVar2 = *(int *)(in_ECX + 8) + param_2 * -0x20;
        }
        else {
          iVar4 = iVar2 + param_2 * -0x20;
          uVar3 = FUN_006e3082(iVar4,iVar2,iVar2);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_006e2c7b(param_1,iVar4,iVar2);
          iVar2 = param_2 * 0x20 + param_1;
        }
        FUN_006e2968(param_1,iVar2);
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return;
}


