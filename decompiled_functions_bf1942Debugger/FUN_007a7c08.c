/*
 * Program: BF1942_r.exe
 * Function: FUN_007a7c08
 * Entry: 007a7c08
 * Naming: address-based
 */


void FUN_007a7c08(void)

{
  undefined4 uVar1;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_40 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_24 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *local_8;
  
  if (*(char *)(in_ECX + 0x2a4) != '\0') {
    local_8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *)(in_ECX + 0x164);
    iVar3 = 0;
    puVar4 = (undefined4 *)(in_ECX + 0x27c);
    do {
      uVar1 = thunk_FUN_004a93c3(local_40,iVar3 + 0x45);
      pbVar2 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)FUN_00773184(*puVar4,uVar1);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=(local_8,pbVar2);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_24);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_40);
      local_8 = local_8 + 0x1c;
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar3 < 8);
    *(undefined1 *)(in_ECX + 0x2a4) = 0;
  }
  return;
}


