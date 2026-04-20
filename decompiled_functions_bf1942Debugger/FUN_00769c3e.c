/*
 * Program: BF1942_r.exe
 * Function: FUN_00769c3e
 * Entry: 00769c3e
 * Naming: address-based
 */


undefined1 FUN_00769c3e(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(int *)(in_ECX + 0x20) == 0) && (cVar1 = FUN_0073b158(in_ECX), cVar1 == '\0')) {
    return 0;
  }
  iVar2 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x40))
                    (*(int **)(in_ECX + 0x20),param_1,&local_10,param_2,0);
  if (iVar2 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"Engine\\RendPCDX8\\PCDX8Texture3D.cpp");
    iVar2 = FUN_006018db(0,local_48,0xf6,local_2c);
    uVar3 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x40))
                      (*(int **)(in_ECX + 0x20),param_1,&local_10,param_2,0);
    uVar3 = FUN_004b299a(uVar3);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_64,uVar3);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
  if (*(int *)(in_ECX + 0x98) == 0) {
    FUN_007698cc();
  }
  *param_3 = local_8;
  param_3[1] = local_10;
  param_3[2] = local_c;
  return 1;
}


