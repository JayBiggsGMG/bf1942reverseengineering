/*
 * Program: BF1942_r.exe
 * Function: FUN_00745f36
 * Entry: 00745f36
 * Naming: address-based
 */


undefined4 FUN_00745f36(undefined4 *param_1,uint param_2,int *param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int in_ECX;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  uint local_8;
  
  *param_1 = 0;
  iVar5 = *(int *)(in_ECX + 0x38);
  local_8 = iVar5 + param_2;
  if (*(int *)(in_ECX + 0x24) != 0) {
    if ((local_8 < *(uint *)(in_ECX + 0x44)) &&
       (uVar1 = (**(code **)(*DAT_00c549c4 + 0x150))(), uVar1 <= *(uint *)(in_ECX + 0x58))) {
      iVar2 = (**(code **)(**(int **)(in_ECX + 0x24) + 0x2c))
                        (*(int **)(in_ECX + 0x24),iVar5,param_2,param_1,0x1000);
      if (-1 < iVar2) {
LAB_00746107:
        *param_3 = iVar5;
        *param_4 = local_8;
        *(uint *)(in_ECX + 0x38) = local_8;
        return 1;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"Engine\\RendPCDX8\\PCDX8VertexBlockMapper.cpp");
      iVar2 = FUN_006018db(0,local_40,0x2ac,local_24);
      uVar3 = (**(code **)(**(int **)(in_ECX + 0x24) + 0x2c))
                        (*(int **)(in_ECX + 0x24),iVar5,param_2,param_1,0x1000);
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
    else {
      uVar1 = (**(code **)(*DAT_00c549c4 + 0x150))();
      if (*(uint *)(in_ECX + 0x58) < uVar1) {
        uVar3 = (**(code **)(*DAT_00c549c4 + 0x150))();
        *(undefined4 *)(in_ECX + 0x58) = uVar3;
      }
      local_8 = param_2;
      iVar5 = 0;
      iVar2 = (**(code **)(**(int **)(in_ECX + 0x24) + 0x2c))
                        (*(int **)(in_ECX + 0x24),0,param_2,param_1,0x2000);
      if (-1 < iVar2) goto LAB_00746107;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"Engine\\RendPCDX8\\PCDX8VertexBlockMapper.cpp");
      iVar5 = FUN_006018db(0,local_24,0x2a6,local_40);
      uVar3 = (**(code **)(**(int **)(in_ECX + 0x24) + 0x2c))
                        (*(int **)(in_ECX + 0x24),0,param_2,param_1,0x2000);
      uVar3 = FUN_004b299a(uVar3);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_5c,uVar3);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      pbVar4 = local_40;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
  }
  return 0;
}


