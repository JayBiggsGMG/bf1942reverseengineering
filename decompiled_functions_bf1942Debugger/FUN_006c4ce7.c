/*
 * Program: BF1942_r.exe
 * Function: FUN_006c4ce7
 * Entry: 006c4ce7
 * Naming: address-based
 */


int FUN_006c4ce7(uint param_1)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(uint *)(in_ECX + 0x18) < param_1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"size <= (size_t) mObjectSize");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\Core\\MemoryPoolIndexable.cpp");
    FUN_006018db(3,local_3c,0x4a,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  uVar5 = *(uint *)(in_ECX + 0x10);
  do {
    if (*(int *)(in_ECX + 0x14) < (int)uVar5) {
      *(uint *)(in_ECX + 0x10) = uVar5;
      if (*(int *)(in_ECX + 8) == 0) {
        iVar3 = thunk_FUN_00494e6c(0x2c);
        if (iVar3 == 0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)FUN_006c4cc6();
        }
        *(int **)(in_ECX + 8) = piVar4;
        (**(code **)(*piVar4 + 0x1c))
                  (*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x1c),
                   *(undefined1 *)(in_ECX + 0x28));
        *(int *)(*(int *)(in_ECX + 8) + 0xc) = in_ECX;
      }
      iVar3 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(param_1);
      return iVar3;
    }
    if (((uVar5 & 0x1f) == 0) && (*(int *)(*(int *)(in_ECX + 0x24) + ((int)uVar5 >> 5) * 4) == -1))
    {
      uVar5 = uVar5 + 0x1f;
    }
    else {
      cVar2 = FUN_006c4986(uVar5);
      if (cVar2 == '\0') {
        puVar1 = (uint *)(*(int *)(in_ECX + 0x24) + ((int)uVar5 >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)uVar5 & 0x1f);
        *(uint *)(in_ECX + 0x10) = uVar5 + 1;
        return *(int *)(in_ECX + 0x18) * uVar5 + *(int *)(in_ECX + 0x20);
      }
    }
    uVar5 = uVar5 + 1;
  } while( true );
}


