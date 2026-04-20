/*
 * Program: BF1942_r.exe
 * Function: FUN_006c9935
 * Entry: 006c9935
 * Naming: address-based
 */


void FUN_006c9935(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  FUN_006c7b87();
  uVar1 = FUN_006c7967();
  if (param_2 != 0) {
    iVar2 = FUN_006c797d();
    if (0x6666666U - iVar2 < param_2) {
      FUN_006c7a9e();
    }
    else {
      iVar2 = FUN_006c797d();
      if (uVar1 < iVar2 + param_2) {
        if (0x6666666 - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_006c797d();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_006c797d();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = FUN_006c97d1(*(undefined4 *)(in_ECX + 4));
        FUN_006c98f8(uVar3);
        FUN_006c97d1(param_1);
        iVar4 = FUN_006c797d();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_006c8f23();
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x28 + iVar2;
        *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar4) * 0x28;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x28) < param_2) {
          FUN_006c97d1(param_1);
          FUN_006c98f8(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x28;
        }
        else {
          uVar3 = FUN_006c97d1(*(int *)(in_ECX + 8) + param_2 * -0x28);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_006c8984(param_1);
        }
        FUN_006c822a();
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return;
}


