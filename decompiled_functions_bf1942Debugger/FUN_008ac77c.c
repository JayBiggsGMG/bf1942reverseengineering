/*
 * Program: BF1942_r.exe
 * Function: FUN_008ac77c
 * Entry: 008ac77c
 * Naming: address-based
 */


void FUN_008ac77c(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  int in_ECX;
  code *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  int local_c;
  int *local_8;
  
  piVar2 = (int *)(**(code **)(**(int **)(in_ECX + 4) + 0x10))();
  iVar3 = (**(code **)(*piVar2 + 0x24))(0xeaa654fb,0xeaa654fb);
  if (iVar3 != 0) {
    iVar3 = *DAT_00c3ada8;
    uVar4 = (**(code **)(**(int **)(in_ECX + 4) + 0x10))(*(undefined4 *)(in_ECX + 0x1c));
    (**(code **)(iVar3 + 0x28))(0,uVar4);
    iVar3 = *DAT_00c3ada8;
    uVar4 = (**(code **)(**(int **)(in_ECX + 4) + 0x10))(*(undefined4 *)(in_ECX + 0x1c));
    (**(code **)(iVar3 + 0x28))(1,uVar4);
  }
  piVar2 = (int *)(**(code **)(**(int **)(in_ECX + 4) + 0x10))();
  iVar3 = (**(code **)(*piVar2 + 0x24))(0xc422,0xc422);
  if (iVar3 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"physicsNode");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"AIKnowledge\\AIObjectMobile.cpp");
    iVar3 = FUN_006018db(3,local_2c,0x62,local_48);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "Mobile plugin can only be used on object with IPhysicsNode component");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  piVar2 = *(int **)(*(int *)(in_ECX + 0x14) + 4);
  local_8 = piVar2;
  cVar1 = (**(code **)(*DAT_00d34f40 + 0x10))(piVar2);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"AIKnowledge\\AIObjectMobile.cpp");
    iVar3 = FUN_006018db(0,local_48,0x79,local_2c);
    pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Unused vehicle spawned of type: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,(int)piVar2);
  }
  else {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(in_ECX + 4) + 0x18))();
    *(undefined4 *)(in_ECX + 0x20) = *puVar5;
    *(undefined4 *)(in_ECX + 0x24) = puVar5[1];
    *(undefined4 *)(in_ECX + 0x28) = puVar5[2];
    local_10 = *(undefined4 *)(in_ECX + 0x20);
    local_c = *(int *)(in_ECX + 0x28);
    cVar1 = (**(code **)(*DAT_00d34f40 + 0x84))(local_8,&local_10);
    *(char *)(in_ECX + 0x2c) = cVar1;
    if (cVar1 != '\0') goto LAB_008aca7e;
    iVar3 = (**(code **)(*DAT_00d34f40 + 0xcc))();
    pcVar9 = operator<<_exref;
    if (iVar3 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"IAIPathfinding::getInstance()->getDebugLevel() == 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"AIKnowledge\\AIObjectMobile.cpp");
      iVar3 = FUN_006018db(3,local_48,0x73,local_2c);
      piVar2 = *(int **)(in_ECX + 4);
      pcVar12 = " is spawn on a invalid pathfinding position ";
      pcVar11 = ")";
      local_8 = piVar2;
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar2 + 0x3c))();
      pcVar10 = "(";
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar2 + 0x38))();
      pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               pbVar7);
      pcVar9 = operator<<_exref;
      pbVar8 = std::operator<<(pbVar8,pcVar10);
      pbVar8 = std::operator<<(pbVar8,pbVar6);
      pbVar8 = std::operator<<(pbVar8,pcVar11);
      std::operator<<(pbVar8,pcVar12);
      thunk_FUN_0043ce59();
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"AIKnowledge\\AIObjectMobile.cpp");
    local_c = FUN_006018db(0,local_48,0x74,local_2c);
    piVar2 = *(int **)(in_ECX + 4);
    local_8 = piVar2;
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar2 + 0x3c))
                       (&DAT_00af41c4," is spawn on a invalid pathfinding position ");
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar2 + 0x38))(&DAT_00af41c0);
    pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),
                             pbVar7);
    pbVar8 = (basic_ostream<char,struct_std::char_traits<char>_> *)(*pcVar9)(pbVar8);
    pbVar8 = std::operator<<(pbVar8,pbVar6);
    uVar4 = (*pcVar9)(pbVar8);
    (*pcVar9)(uVar4);
    thunk_FUN_0043ce59();
  }
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
LAB_008aca7e:
  (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
  thunk_FUN_00420276();
  FUN_008ac6b7();
  if (local_c != 0) {
    *(int *)(in_ECX + 0x30) = local_c;
  }
  return;
}


