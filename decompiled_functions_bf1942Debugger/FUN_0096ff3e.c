/*
 * Program: BF1942_r.exe
 * Function: FUN_0096ff3e
 * Entry: 0096ff3e
 * Naming: address-based
 */


void FUN_0096ff3e(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  FUN_0096d26d();
  local_8 = 0;
  iVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x1c))(*(int **)(in_ECX + 8),&local_8);
  if (iVar2 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\SfxPc\\Buffer2dData.cpp");
    iVar2 = FUN_006018db(0,local_40,0x2a,local_24);
    uVar3 = (**(code **)(**(int **)(in_ECX + 8) + 0x1c))(*(int **)(in_ECX + 8),&local_8);
    uVar3 = FUN_004b299a(uVar3);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_5c,uVar3);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  if ((float)local_8 != *(float *)(in_ECX + 0x80)) {
    piVar1 = *(int **)(in_ECX + 8);
    iVar2 = *piVar1;
    uVar3 = FUN_00921ea8();
    (**(code **)(iVar2 + 0x40))(piVar1,uVar3);
  }
  return;
}


