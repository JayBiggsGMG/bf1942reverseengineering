/*
 * Program: BF1942_r.exe
 * Function: FUN_0069201a
 * Entry: 0069201a
 * Naming: address-based
 */


void FUN_0069201a(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(uint *)(in_ECX + 8) < param_1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"size <= (size_t) mMaxAllocSize");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\Core\\MemoryPool.cpp");
    FUN_006018db(3,local_3c,0x79,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  uVar4 = DAT_00c4ff18;
  if (*(int *)(in_ECX + 0x24) < *(int *)(in_ECX + 0x28)) {
    uVar2 = *(uint *)(in_ECX + 0x1c);
    if (uVar2 == 0) {
      DAT_00c4ff18 = 0;
      uVar1 = thunk_FUN_00494ed3(*(int *)(in_ECX + 0x28) * *(int *)(in_ECX + 8));
      *(undefined4 *)(in_ECX + 0x1c) = uVar1;
      iVar3 = 0;
      DAT_00c4ff18 = uVar4;
      if (*(int *)(in_ECX + 0x28) != 1 && -1 < *(int *)(in_ECX + 0x28) + -1) {
        do {
          iVar6 = iVar3 + 1;
          *(int *)(*(int *)(in_ECX + 8) * iVar3 + *(int *)(in_ECX + 0x1c)) =
               iVar6 * *(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x1c);
          iVar3 = iVar6;
        } while (iVar6 < *(int *)(in_ECX + 0x28) + -1);
      }
      *(undefined4 *)
       ((*(int *)(in_ECX + 0x28) + -1) * *(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x1c)) = 0;
      uVar2 = *(uint *)(in_ECX + 0x1c);
      *(uint *)(in_ECX + 0x20) = uVar2;
    }
    if ((*(uint *)(in_ECX + 0x20) < uVar2) ||
       (*(int *)(in_ECX + 0xc) + uVar2 <= *(uint *)(in_ECX + 0x20))) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,
                 "mCurrentMemoryPtr >= mMemory && mCurrentMemoryPtr < mMemory + mMaxAllocChunkSize")
      ;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"Engine\\Core\\MemoryPool.cpp");
      iVar3 = FUN_006018db(3,local_20,0x97,local_3c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Overwritten memory in pool??");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
    *(undefined4 *)(in_ECX + 0x20) = **(undefined4 **)(in_ECX + 0x20);
  }
  else {
    if (*(int *)(in_ECX + 0x14) == 0) {
      uVar4 = FUN_00616dcb();
      *(undefined4 *)(in_ECX + 0x14) = uVar4;
      uVar4 = DAT_00c4ff18;
      DAT_00c4ff18 = 0;
      iVar3 = thunk_FUN_00494e6c(0x30);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_00691ff1();
      }
      *(int *)(in_ECX + 0x14) = iVar3;
      if (iVar3 != 0) {
        FUN_00691ff1();
      }
      DAT_00c4ff18 = uVar4;
      (**(code **)(**(int **)(in_ECX + 0x14) + 0x1c))
                (*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc),
                 *(undefined1 *)(in_ECX + 0x10));
      *(int *)(*(int *)(in_ECX + 0x14) + 0x18) = in_ECX;
      iVar3 = *(int *)(in_ECX + 0x18);
      iVar6 = in_ECX;
      while (iVar5 = iVar3, iVar5 != 0) {
        iVar6 = iVar5;
        iVar3 = *(int *)(iVar5 + 0x18);
      }
      *(int *)(iVar6 + 0x2c) = *(int *)(iVar6 + 0x2c) + 1;
    }
    (**(code **)(**(int **)(in_ECX + 0x14) + 0x10))(param_1);
  }
  return;
}


