/*
 * Program: BF1942_r.exe
 * Function: FUN_0074afa1
 * Entry: 0074afa1
 * Naming: address-based
 */


undefined4 FUN_0074afa1(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  
  local_8 = 0;
  if (*(int *)(in_ECX + 0x10) == 0) {
    iVar2 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0x3c))
                      (*(int **)(in_ECX + 0x1c),param_1,&local_8);
    if (-1 < iVar2) {
      return local_8;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\RendPCDX8\\PCDX8Texture2D.cpp");
    iVar2 = FUN_006018db(0,local_24,0x267,local_40);
    uVar3 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0x3c))
                      (*(int **)(in_ECX + 0x1c),param_1,&local_8);
    uVar3 = FUN_004b299a(uVar3);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_5c,uVar3);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    pbVar4 = local_40;
  }
  else {
    piVar1 = (int *)(**(code **)(*(int *)(*(int *)(in_ECX + 0x10) + 0x10) + 0x20))();
    iVar2 = (**(code **)(*piVar1 + 0x3c))(piVar1,*(undefined4 *)(in_ECX + 0x18),param_1,&local_8);
    if (-1 < iVar2) {
      return local_8;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\RendPCDX8\\PCDX8Texture2D.cpp");
    piVar1 = (int *)(**(code **)(*(int *)(*(int *)(in_ECX + 0x10) + 0x10) + 0x20))();
    iVar2 = FUN_006018db(0,local_40,0x263,local_24);
    uVar3 = (**(code **)(*piVar1 + 0x3c))(piVar1,*(undefined4 *)(in_ECX + 0x18),param_1,&local_8);
    uVar3 = FUN_004b299a(uVar3);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_5c,uVar3);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    pbVar4 = local_24;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
  return local_8;
}


