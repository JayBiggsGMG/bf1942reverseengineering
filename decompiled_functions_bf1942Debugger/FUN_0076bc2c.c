/*
 * Program: BF1942_r.exe
 * Function: FUN_0076bc2c
 * Entry: 0076bc2c
 * Naming: address-based
 */


undefined4 FUN_0076bc2c(int *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  uint local_c;
  uint local_8;
  
  if (param_1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"Engine\\RendDX8\\DX8BlockCluster.cpp");
    iVar5 = FUN_006018db(0,local_2c,0xd0,local_48);
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_64,"getVertexBlockMapper: invalid param.");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),pbVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  else {
    piVar7 = (int *)(**(code **)(*param_1 + 8))(0x10c8ea);
    local_8 = (**(code **)(*piVar7 + 0x50))();
    local_c = (**(code **)(*piVar7 + 0x1c))();
    uVar8 = (**(code **)(*param_1 + 0x18))();
    iVar5 = FUN_0076b420(uVar8);
    if (iVar5 != 0) {
      puVar2 = *(undefined4 **)(iVar5 + 4);
      if (puVar2 == (undefined4 *)0x0) {
        puVar10 = (undefined4 *)0x0;
      }
      else {
        puVar10 = (undefined4 *)*puVar2;
      }
      local_10 = iVar5;
      if (puVar10 != puVar2) {
        do {
          cVar4 = (**(code **)(*(int *)puVar10[2] + 0x14))();
          uVar3 = local_c;
          if (cVar4 == '\0') {
            uVar11 = 0;
            uVar1 = local_c & 2;
            if (uVar1 == 0) {
              uVar11 = (**(code **)(*(int *)puVar10[2] + 0x20))();
            }
            uVar9 = (**(code **)(*(int *)puVar10[2] + 0x10))();
            iVar5 = local_10;
            if (uVar3 == uVar9) {
              if ((uVar3 & 4) != 0) {
                return 0;
              }
              if (((((uVar3 & 1) != 0) && (local_8 <= uVar11)) || (uVar1 != 0)) ||
                 (((uVar3 & 0x20) != 0 && (local_8 <= uVar11)))) {
                return puVar10[2];
              }
            }
          }
          puVar10 = (undefined4 *)*puVar10;
        } while (puVar10 != *(undefined4 **)(iVar5 + 4));
      }
    }
  }
  return 0;
}


