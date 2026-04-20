/*
 * Program: BF1942_r.exe
 * Function: FUN_00745b15
 * Entry: 00745b15
 * Naming: address-based
 */


bool FUN_00745b15(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  size_t sVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined4 uVar6;
  int in_ECX;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  undefined4 local_38 [3];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  FUN_00740f86(*(undefined4 *)(in_ECX + 0x1c),local_38);
  local_c = local_38[0];
  if ((*(uint *)(in_ECX + 0x20) & 0x10) != 0) {
    local_c = 0;
  }
  local_10 = 0;
  local_8 = 8;
  if ((*(uint *)(in_ECX + 0x20) & 2) != 0) {
    uVar2 = (**(code **)(*DAT_00c549c4 + 0x138))();
    if ((*(byte *)(in_ECX + 0x20) & 0x10) != 0) {
      iVar3 = (**(code **)(*DAT_00c549c4 + 0x16c))();
      if ((iVar3 == 4) || (uVar2 < 0x1000000)) {
        local_10 = 2;
        local_8 = 0x18;
      }
    }
    if (*(char *)(in_ECX + 0x4c) == '\0') {
      uVar2 = 0;
      pcVar7 = "Dynamic:";
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(**(int **)(in_ECX + 0x14) + 0x2c))();
      uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find(pbVar4,pcVar7,uVar2);
      if (uVar2 != *(uint *)npos_exref) {
        *(undefined1 *)(in_ECX + 0x4d) = 0;
        uVar6 = *(undefined4 *)npos_exref;
        piVar1 = *(int **)(in_ECX + 0x14);
        sVar5 = strlen("Dynamic:");
        pbVar4 = local_2c;
        this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar1 + 0x2c))(pbVar4,sVar5,uVar6);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                  (this,(uint)pbVar4,sVar5);
        pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(local_2c);
        atof(pcVar7);
        iVar3 = FUN_00921ea8();
        *(int *)(in_ECX + 0x48) = iVar3 << 10;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      }
    }
    local_8 = local_8 | 0x200;
    iVar3 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x5c))
                      (*(int **)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x48),local_8,local_c,
                       local_10,in_ECX + 0x28);
    if (iVar3 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"Engine\\RendPCDX8\\PCDX8VertexBlockMapper.cpp");
      iVar3 = FUN_006018db(0,local_2c,0xcf,local_54);
      uVar6 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x5c))
                        (*(int **)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x48),local_8,local_c,
                         local_10,in_ECX + 0x28);
      uVar6 = FUN_004b299a(uVar6);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_70,uVar6);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    }
    DAT_00c74f74 = DAT_00c74f74 + 1;
    *(undefined4 *)(in_ECX + 0x3c) = 0;
  }
  return *(int *)(in_ECX + 0x28) != 0;
}


