/*
 * Program: BF1942_r.exe
 * Function: FUN_00748f0c
 * Entry: 00748f0c
 * Naming: address-based
 */


undefined1 FUN_00748f0c(uint param_1,uint param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int in_ECX;
  uint uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((*(int *)(in_ECX + 0x4c) == 0) &&
     (cVar3 = (**(code **)(**(int **)(in_ECX + 0x38) + 0x18))(), cVar3 == '\0')) {
    return 0;
  }
  uVar7 = param_3;
  if (param_3 == 0) {
    uVar7 = *(uint *)(in_ECX + 0x1c);
  }
  piVar1 = *(int **)(in_ECX + 0x4c);
  if ((piVar1 == (int *)0x0) || ((*(byte *)(in_ECX + 0x30) & 5) == 0)) {
    if ((*(byte *)(in_ECX + 0x30) & 2) != 0) {
      cVar3 = (**(code **)(**(int **)(in_ECX + 0x3c) + 0xc))(param_1,uVar7,&param_1,&param_2);
      if (cVar3 == '\0') {
        return 0;
      }
      uVar2 = *(uint *)(in_ECX + 0x24);
      *(uint *)(in_ECX + 0x1c) = uVar7;
      *(uint *)(in_ECX + 4) = param_1 / uVar2;
      *(uint *)(in_ECX + 8) = param_2 / uVar2 - 1;
      *(uint *)(in_ECX + 0x14) = uVar7 / uVar2;
    }
  }
  else {
    iVar4 = (**(code **)(*piVar1 + 0x2c))
                      (piVar1,*(int *)(in_ECX + 4) * *(int *)(in_ECX + 0x20) + param_2,uVar7,param_1
                       ,0);
    if (iVar4 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\RendPCDX8\\PCDX8VertexBlock.cpp");
      iVar4 = FUN_006018db(0,local_3c,0xcb,local_20);
      uVar5 = (**(code **)(**(int **)(in_ECX + 0x4c) + 0x2c))
                        (*(int **)(in_ECX + 0x4c),
                         *(int *)(in_ECX + 4) * *(int *)(in_ECX + 0x20) + param_2,uVar7,param_1,0);
      uVar5 = FUN_004b299a(uVar5);
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_58,uVar5);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar6);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      return 0;
    }
  }
  return 1;
}


