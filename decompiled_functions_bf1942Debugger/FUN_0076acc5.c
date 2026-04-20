/*
 * Program: BF1942_r.exe
 * Function: FUN_0076acc5
 * Entry: 0076acc5
 * Naming: address-based
 */


undefined4 FUN_0076acc5(int *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  if (param_1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\RendDX8\\DX8BlockCluster.cpp");
    iVar3 = FUN_006018db(0,local_40,0x10c,local_24);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_5c,"getIndexBlockMapper: invalid param.");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  else {
    uVar5 = (**(code **)(*param_1 + 0x1c))();
    local_8 = (**(code **)(*param_1 + 0x24))();
    uVar6 = (**(code **)(*param_1 + 0x28))();
    iVar3 = FUN_0076a617(uVar6);
    if (iVar3 != 0) {
      puVar1 = *(undefined4 **)(iVar3 + 4);
      if (puVar1 == (undefined4 *)0x0) {
        puVar9 = (undefined4 *)0x0;
      }
      else {
        puVar9 = (undefined4 *)*puVar1;
      }
      if (puVar9 != puVar1) {
        do {
          cVar2 = (**(code **)(*(int *)puVar9[2] + 0x14))();
          if (cVar2 == '\0') {
            uVar7 = (**(code **)(*(int *)puVar9[2] + 0x20))();
            iVar8 = (**(code **)(*(int *)puVar9[2] + 0x10))();
            if ((uVar5 <= uVar7) && (local_8 == iVar8)) {
              return puVar9[2];
            }
          }
          puVar9 = (undefined4 *)*puVar9;
        } while (puVar9 != *(undefined4 **)(iVar3 + 4));
      }
    }
  }
  return 0;
}


