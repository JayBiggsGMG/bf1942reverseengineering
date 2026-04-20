/*
 * Program: BF1942_r.exe
 * Function: FUN_008907a3
 * Entry: 008907a3
 * Naming: address-based
 */


void FUN_008907a3(int *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  uint uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int iVar5;
  int *piVar6;
  undefined4 *in_ECX;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 uVar10;
  int iVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  int *local_8;
  
  if (in_ECX[3] != *(int *)(param_2 + 0xec)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"m_currentlyOccupiedSquare == oldSob->getId()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"AIStrategic\\SAI.cpp");
    local_c = *(int *)(param_2 + 0xec);
    local_10 = FUN_006018db(3,local_4c,0xd72,local_30);
    local_8 = (int *)*in_ECX;
    pcVar9 = " not ";
    iVar5 = in_ECX[3];
    pcVar8 = " is occupying ";
    iVar11 = local_c;
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*local_8 + 0xe4))();
    pcVar7 = " ";
    uVar3 = (**(code **)(*local_8 + 0xdc))();
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_10 + 0x40)
                             ,"Bot ");
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar3);
    pbVar4 = std::operator<<(pbVar4,pcVar7);
    pbVar4 = std::operator<<(pbVar4,pbVar2);
    pbVar4 = std::operator<<(pbVar4,pcVar8);
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar5);
    pbVar4 = std::operator<<(pbVar4,pcVar9);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar11);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  }
  iVar5 = FUN_00830e8d(*(undefined4 *)(param_4 + 0x214));
  if (*param_1 == *(int *)(iVar5 + 4)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"presentIter != oldSob->getPresentUnits(sai->m_side).end()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"AIStrategic\\SAI.cpp");
    local_10 = *(int *)(param_2 + 0xec);
    local_c = FUN_006018db(3,local_30,0xd73,local_4c);
    local_8 = (int *)*in_ECX;
    pcVar8 = " is not present at ";
    iVar5 = local_10;
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*local_8 + 0xe4))();
    pcVar7 = " ";
    uVar3 = (**(code **)(*local_8 + 0xdc))();
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),
                             "Bot ");
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar3);
    pbVar4 = std::operator<<(pbVar4,pcVar7);
    pbVar4 = std::operator<<(pbVar4,pbVar2);
    pbVar4 = std::operator<<(pbVar4,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  }
  local_8 = (int *)(**(code **)(*(int *)*in_ECX + 0xdc))();
  iVar5 = FUN_0083186a(local_14,local_8,*(undefined4 *)(param_4 + 0x214));
  if (*(char *)(iVar5 + 4) == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"worked");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"AIStrategic\\SAI.cpp");
    FUN_006018db(3,local_30,0xd79,local_4c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  }
  cVar1 = FUN_00831526(local_8,*(undefined4 *)(param_4 + 0x214));
  if (cVar1 == '\0') {
    cVar1 = FUN_0083155b(local_8,*(undefined4 *)(param_4 + 0x214));
    if (cVar1 == '\0') goto LAB_00890b14;
    FUN_008317d1(local_8,*(undefined4 *)(param_4 + 0x214));
    piVar6 = (int *)FUN_00619910(&local_10,&local_8);
    if (*piVar6 != *(int *)(param_4 + 0xfc)) goto LAB_00890b14;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"assignedIter != sai->m_assignedBots.end()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"AIStrategic\\SAI.cpp");
    uVar10 = 0xd89;
  }
  else {
    FUN_00831738(local_8,*(undefined4 *)(param_4 + 0x214));
    piVar6 = (int *)FUN_00619910(&local_10,&local_8);
    if (*piVar6 != *(int *)(param_4 + 0xfc)) goto LAB_00890b14;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"assignedIter != sai->m_assignedBots.end()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"AIStrategic\\SAI.cpp");
    uVar10 = 0xd81;
  }
  iVar5 = FUN_006018db(3,local_30,uVar10,local_4c);
  pcVar7 = " is not assiged.";
  pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                      (int)local_8);
  std::operator<<(pbVar4,pcVar7);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
LAB_00890b14:
  FUN_0083104f(param_1,*(undefined4 *)(param_4 + 0x214));
  iVar5 = *(int *)(param_3 + 0xec);
  in_ECX[3] = iVar5;
  if (iVar5 == -1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"m_currentlyOccupiedSquare != -1");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"AIStrategic\\SAI.cpp");
    iVar5 = FUN_006018db(3,local_30,0xd8f,local_4c);
    pcVar7 = " occupies strange area.";
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                        (int)local_8);
    std::operator<<(pbVar4,pcVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  }
  return;
}


