/*
 * Program: BF1942_r.exe
 * Function: FUN_0096ded5
 * Entry: 0096ded5
 * Naming: address-based
 */


void FUN_0096ded5(void)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  int local_20;
  uint local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar4 = *(int *)(in_ECX + 0x30);
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(*(int **)(in_ECX + 8),&local_1c,&local_18);
  if (iVar1 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\SfxPc\\BufferData.cpp");
    iVar1 = FUN_006018db(0,local_3c,0x16a,local_58);
    uVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(*(int **)(in_ECX + 8),&local_1c,&local_18);
    uVar2 = FUN_004b299a(uVar2);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_74,uVar2);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  }
  local_14 = 0;
  local_c = 0;
  local_8 = 0;
  local_10 = 0;
  if (local_1c < local_18) {
    iVar1 = -local_1c;
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x34) - local_1c;
  }
  uVar5 = *(int *)(in_ECX + 0x34) - (local_18 + iVar1);
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x2c))
                    (*(int **)(in_ECX + 8),0,uVar5,&local_14,&local_c,&local_8,&local_10,1);
  if (iVar1 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"Engine\\SfxPc\\BufferData.cpp");
    local_20 = FUN_006018db(0,local_58,0x172,local_3c);
    uVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x2c))
                      (*(int **)(in_ECX + 8),0,uVar5,&local_14,&local_c,&local_8,&local_10,1);
    uVar2 = FUN_004b299a(uVar2);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_74,uVar2);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_20 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  if ((*(char *)(in_ECX + 0xc) == '\0') && (*(uint *)(iVar4 + 0x38) < uVar5)) {
    FUN_0096da97(local_8,local_10,*(undefined4 *)(iVar4 + 0x30),*(uint *)(iVar4 + 0x38),
                 *(undefined4 *)(in_ECX + 0x10));
    *(undefined1 *)(in_ECX + 0x4c) = 1;
  }
  else {
    FUN_0096d62e(local_8,local_10,*(undefined4 *)(iVar4 + 0x30),*(undefined4 *)(iVar4 + 0x38),
                 *(undefined4 *)(in_ECX + 0x10));
  }
  iVar4 = (**(code **)(**(int **)(in_ECX + 8) + 0x4c))
                    (*(int **)(in_ECX + 8),local_14,local_c,local_8,local_10);
  if (iVar4 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"Engine\\SfxPc\\BufferData.cpp");
    iVar4 = FUN_006018db(0,local_58,0x17f,local_3c);
    uVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x4c))
                      (*(int **)(in_ECX + 8),local_14,local_c,local_8,local_10);
    uVar2 = FUN_004b299a(uVar2);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_74,uVar2);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  *(uint *)(in_ECX + 0x14) = uVar5 + local_18;
  *(uint *)(in_ECX + 0x10) = uVar5;
  (**(code **)(**(int **)(in_ECX + 8) + 0x34))(*(int **)(in_ECX + 8),local_18);
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined1 *)(in_ECX + 0x44) = 0;
  *(undefined1 *)(in_ECX + 0x45) = 0;
  *(uint *)(in_ECX + 0x54) = uVar5;
  *(uint *)(in_ECX + 0x40) = local_18;
  *(uint *)(in_ECX + 0x38) = local_18;
  return;
}


