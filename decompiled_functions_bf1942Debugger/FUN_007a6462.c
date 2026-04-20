/*
 * Program: BF1942_r.exe
 * Function: FUN_007a6462
 * Entry: 007a6462
 * Naming: address-based
 */


void FUN_007a6462(int param_1,uint param_2,
                 basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_20 [28];
  
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_20,param_3);
  uVar1 = FUN_007a55af();
  if (param_2 != 0) {
    iVar2 = FUN_007a55c5();
    if (0x9249249U - iVar2 < param_2) {
      FUN_007a5612();
    }
    else {
      iVar2 = FUN_007a55c5();
      if (uVar1 < iVar2 + param_2) {
        if (0x9249249 - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_007a55c5();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_007a55c5();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = FUN_007a629a(*(undefined4 *)(in_ECX + 4));
        FUN_007a642a(uVar3);
        FUN_007a629a(param_1);
        iVar4 = FUN_007a55c5();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_007a5fc6();
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x1c + iVar2;
        *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x1c + iVar2;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x1c) < param_2) {
          FUN_007a629a(param_1);
          FUN_007a642a(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x1c;
        }
        else {
          uVar3 = FUN_007a629a(*(int *)(in_ECX + 8) + param_2 * -0x1c);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_007a5ce7(param_1);
        }
        FUN_007a5870();
      }
    }
  }
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_20);
  return;
}


