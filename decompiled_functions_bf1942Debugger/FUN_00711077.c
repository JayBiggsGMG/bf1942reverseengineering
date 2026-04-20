/*
 * Program: BF1942_r.exe
 * Function: FUN_00711077
 * Entry: 00711077
 * Naming: address-based
 */


void FUN_00711077(void)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_c;
  char local_5;
  
  local_10 = in_ECX;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_48,"Engine\\GeomPatchTerrain\\PatchTerrainShader.cpp");
  iVar2 = FUN_006018db(0,local_48,0x24e,local_2c);
  pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (in_ECX + 0x200);
  local_c = pbVar7;
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "Loading Water normalmap ");
  std::operator<<(pbVar3,pbVar7);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  cVar1 = FUN_00601d45();
  if ((cVar1 == '\0') || (*(int *)(in_ECX + 0x228) == 0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
    local_5 = FUN_00601d45();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    if (local_5 == '\0') {
      (**(code **)(*DAT_00c549c8 + 0x4c))(0);
      piVar4 = (int *)(**(code **)(*DAT_00c549c8 + 0x10))(&stack0x00000004);
      if (piVar4 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar4 + 8))(0x7a125);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
        iVar2 = *DAT_00c549c4;
        uVar5 = (**(code **)(*piVar4 + 0x14))(local_2c,0);
        uVar5 = (**(code **)(*piVar4 + 0x10))(uVar5);
        uVar6 = (**(code **)(*piVar4 + 0x20))(uVar5);
        uVar5 = (**(code **)(*piVar4 + 0x34))(uVar6 >> 1);
        uVar5 = (**(code **)(*piVar4 + 0x30))(uVar5);
        uVar5 = (**(code **)(iVar2 + 0xb4))(uVar5);
        FUN_005ee041(uVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
        (**(code **)(*DAT_00c549c8 + 0xc))(&stack0x00000004,*(undefined4 *)(in_ECX + 0x228));
        (**(code **)(*piVar4 + 4))();
        in_ECX = local_10;
      }
      if (*(int *)(in_ECX + 0x228) == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_2c,"texture/normalmap");
        uVar5 = (**(code **)(*DAT_00c549c8 + 0x10))(local_2c);
        FUN_005ee041(uVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0x00000004);
      }
      (**(code **)(*DAT_00c549c8 + 0x4c))(0xffffffff);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


