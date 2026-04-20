/*
 * Program: BF1942_r.exe
 * Function: FUN_00801d5d
 * Entry: 00801d5d
 * Naming: address-based
 */


undefined1 FUN_00801d5d(void)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  undefined4 *in_stack_00000020;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 local_4c;
  undefined4 local_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int local_8;
  
  local_c = in_ECX;
  if (DAT_00d34f40 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"IAIPathfinding::getInstance() != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"AIStrategicEntity\\AIStrategicObjectManager.cpp");
    iVar3 = FUN_006018db(3,local_44,0x2a5,local_28);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "No pathfinding is active, cannot check if position is valid.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  if ((*(int *)(in_ECX + 0x40) == *(int *)(in_ECX + 0x2c)) || (DAT_00d34f40 == (int *)0x0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AIStrategicEntity\\AIStrategicObjectManager.cpp");
    iVar3 = FUN_006018db(0,local_28,0x2a9,local_44);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "No active strategic map or no pathfunding initiated");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    return 0;
  }
  local_8 = (**(code **)(*DAT_00d34f40 + 0x1c))(&stack0x00000004);
  if (local_8 == -1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AIStrategicEntity\\AIStrategicObjectManager.cpp");
    iVar3 = FUN_006018db(0,local_28,0x2b6,local_44);
    pcVar9 = " not found";
    pcVar8 = ")";
    iVar7 = -1;
    pcVar6 = "(";
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Search map for ");
    pbVar4 = std::operator<<(pbVar4,pbVar5);
    pbVar4 = std::operator<<(pbVar4,pcVar6);
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar7);
    pbVar4 = std::operator<<(pbVar4,pcVar8);
    std::operator<<(pbVar4,pcVar9);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AIStrategicEntity\\AIStrategicObjectManager.cpp");
    iVar7 = FUN_006018db(0,local_28,0x2ba,local_44);
    pcVar9 = " found";
    pcVar8 = ")";
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004;
    pcVar6 = "(";
    iVar3 = local_8;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                             "Search map for ");
    pbVar4 = std::operator<<(pbVar4,pbVar5);
    pbVar4 = std::operator<<(pbVar4,pcVar6);
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar3);
    pbVar4 = std::operator<<(pbVar4,pcVar8);
    std::operator<<(pbVar4,pcVar9);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    local_4c = *in_stack_00000020;
    local_48 = in_stack_00000020[1];
    cVar1 = (**(code **)(*DAT_00d34f40 + 0x84))(local_8,&local_4c);
    if (cVar1 != '\0') {
      uVar2 = FUN_0082a837(local_8,in_stack_00000020);
      goto LAB_00801fc8;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AIStrategicEntity\\AIStrategicObjectManager.cpp");
    FUN_006018db(0,local_28,0x2c3,local_44);
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (*(int *)(*(int *)(local_c + 0x40) + 0x28) + 0x140);
    pcVar6 = " is not a valid position in area: ";
    pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005518fe();
    pbVar4 = std::operator<<(pbVar4,pcVar6);
    std::operator<<(pbVar4,pbVar5);
  }
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  uVar2 = 0;
LAB_00801fc8:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return uVar2;
}


