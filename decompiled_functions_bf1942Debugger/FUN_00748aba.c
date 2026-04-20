/*
 * Program: BF1942_r.exe
 * Function: FUN_00748aba
 * Entry: 00748aba
 * Naming: address-based
 */


undefined4 FUN_00748aba(int *param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int *piVar3;
  uint uVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int *local_c;
  int local_8;
  
  if (param_1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"Engine\\RendPCDX8\\PCDX8IndexBlockMapper.cpp");
    iVar1 = FUN_006018db(0,local_28,0x106,local_44);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_60,"mapIndexBlock: invalid param.");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    pbVar2 = local_44;
  }
  else {
    piVar3 = (int *)(**(code **)(*param_1 + 8))(0x10c8f4);
    local_c = piVar3;
    if (piVar3 != (int *)0x0) {
      uVar4 = (**(code **)(*param_1 + 0x24))();
      if ((uVar4 & 5) == 0) {
        if ((uVar4 & 0x20) != 0) {
          iVar1 = (**(code **)(*piVar3 + 0x1c))();
          uVar4 = (**(code **)(*piVar3 + 0x20))();
          local_8 = *piVar3;
          (**(code **)(local_8 + 0x34))(*(uint *)(in_ECX + 0x3c) / uVar4);
          local_8 = *piVar3;
          (**(code **)(local_8 + 0x38))((uint)(*(int *)(in_ECX + 0x3c) + iVar1) / uVar4 - 1);
          *(int *)(in_ECX + 0x3c) = *(int *)(in_ECX + 0x3c) + iVar1;
        }
      }
      else {
        iVar1 = (**(code **)(*piVar3 + 0x1c))();
        uVar4 = (**(code **)(*piVar3 + 0x20))();
        local_8 = *piVar3;
        (**(code **)(local_8 + 0x34))(*(uint *)(in_ECX + 0x38) / uVar4);
        local_8 = *piVar3;
        (**(code **)(local_8 + 0x38))((uint)(*(int *)(in_ECX + 0x38) + iVar1) / uVar4 - 1);
        *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x38) + iVar1;
      }
      (**(code **)(*piVar3 + 0x2c))();
      FUN_00748a74(&local_c);
      return 1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"Engine\\RendPCDX8\\PCDX8IndexBlockMapper.cpp");
    iVar1 = FUN_006018db(0,local_44,0x10f,local_28);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_60,"mapIndexBlock:failed to retrieve DX8 interface for Index block."
                         );
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    pbVar2 = local_28;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar2);
  return 0;
}


