/*
 * Program: BF1942_r.exe
 * Function: FUN_008c9ff0
 * Entry: 008c9ff0
 * Naming: address-based
 */


void FUN_008c9ff0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int iVar5;
  undefined4 *puVar6;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [12];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int local_10;
  int *local_c;
  
  piVar3 = (int *)FUN_007f13a4(param_1);
  if (piVar3 != (int *)0x0) {
    local_c = piVar3;
    FUN_008c9285(&local_10,&param_1);
    (**(code **)(*piVar3 + 4))();
    if (local_10 == *(int *)(in_ECX + 0x2c)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"mapIt != m_infoMap.end()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"AIKnowledge\\AIInformationGrid.cpp");
      iVar4 = FUN_006018db(3,local_2c,0xb6,local_48);
      iVar5 = *(int *)(in_ECX + 4);
      this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "infoHandle not found in infoMap");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    }
    piVar3 = local_c;
    puVar1 = *(undefined4 **)(local_10 + 0x10);
    local_20 = *puVar1;
    uStack_1c = puVar1[1];
    uStack_18 = puVar1[2];
    uStack_14 = puVar1[3];
    iVar5 = (**(code **)(*local_c + 0x18))();
    puVar6 = (undefined4 *)(**(code **)(*piVar3 + 0x18))();
    uVar2 = *puVar6;
    puVar1[1] = *(undefined4 *)(iVar5 + 8);
    *puVar1 = uVar2;
    FUN_008c9ae3(param_1,&local_20,puVar1);
  }
  return;
}


