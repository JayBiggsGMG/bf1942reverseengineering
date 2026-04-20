/*
 * Program: BF1942_r.exe
 * Function: FUN_0089211f
 * Entry: 0089211f
 * Naming: address-based
 */


void FUN_0089211f(int param_1,int param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  uint uVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *in_ECX;
  char *pcVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined1 local_4c [4];
  undefined4 local_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int *local_8;
  
  local_48 = *(undefined4 *)(param_1 + 0xec);
  if (in_ECX[1] != -1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"m_currentlyOrderedSquare == -1");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"AIStrategic\\SAI.cpp");
    local_c = FUN_006018db(3,local_44,0xd4a,local_28);
    iVar5 = in_ECX[1];
    local_8 = (int *)*in_ECX;
    pcVar8 = " is ordered to ";
    pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*local_8 + 0xe4))();
    pcVar7 = " ";
    uVar2 = (**(code **)(*local_8 + 0xdc))();
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),
                             "Bot ");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar7);
    pbVar3 = std::operator<<(pbVar3,pbVar1);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  if (in_ECX[2] != -1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"m_lastOrderedSquare == -1");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AIStrategic\\SAI.cpp");
    local_c = FUN_006018db(3,local_28,0xd4b,local_44);
    iVar5 = in_ECX[2];
    local_8 = (int *)*in_ECX;
    pcVar8 = " was last ordered to ";
    pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*local_8 + 0xe4))();
    pcVar7 = " ";
    uVar2 = (**(code **)(*local_8 + 0xdc))();
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),
                             "Bot ");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar7);
    pbVar3 = std::operator<<(pbVar3,pbVar1);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  if (in_ECX[3] != -1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"m_currentlyOccupiedSquare == -1");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AIStrategic\\SAI.cpp");
    local_c = FUN_006018db(3,local_28,0xd4c,local_44);
    iVar5 = in_ECX[3];
    local_8 = (int *)*in_ECX;
    pcVar8 = " is occupying to ";
    pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*local_8 + 0xe4))();
    pcVar7 = " ";
    uVar2 = (**(code **)(*local_8 + 0xdc))();
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),
                             "Bot ");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar7);
    pbVar3 = std::operator<<(pbVar3,pbVar1);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  in_ECX[1] = 0xffffffff;
  in_ECX[3] = local_48;
  uVar9 = *(undefined4 *)(param_2 + 0x214);
  uVar4 = (**(code **)(*(int *)*in_ECX + 0xdc))(uVar9);
  iVar5 = FUN_0083186a(local_4c,uVar4,uVar9);
  if (*(char *)(iVar5 + 4) == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"worked");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AIStrategic\\SAI.cpp");
    param_1 = FUN_006018db(3,local_28,0xd52,local_44);
    iVar5 = in_ECX[3];
    local_8 = (int *)*in_ECX;
    pcVar8 = " could not occupy ";
    pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*local_8 + 0xe4))();
    pcVar7 = " ";
    uVar2 = (**(code **)(*local_8 + 0xdc))();
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(param_1 + 0x40),
                             "Bot ");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar7);
    pbVar3 = std::operator<<(pbVar3,pbVar1);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  param_1 = (**(code **)(*(int *)*in_ECX + 0xdc))();
  piVar6 = (int *)FUN_00619910(&local_48,&param_1);
  if (*piVar6 != *(int *)(param_2 + 0xfc)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"assignedIter == sai->m_assignedBots.end()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AIStrategic\\SAI.cpp");
    param_1 = FUN_006018db(3,local_28,0xd5e,local_44);
    pcVar7 = " already assiged.";
    uVar2 = (**(code **)(*(int *)*in_ECX + 0xdc))();
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       ((basic_ostream<char,struct_std::char_traits<char>_> *)(param_1 + 0x40),uVar2
                       );
    std::operator<<(pbVar3,pcVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  param_1 = (**(code **)(*(int *)*in_ECX + 0xdc))();
  iVar5 = FUN_00619f56(local_4c,&param_1);
  if (*(char *)(iVar5 + 4) == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"worked");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AIStrategic\\SAI.cpp");
    iVar5 = FUN_006018db(3,local_28,0xd62,local_44);
    uVar2 = (**(code **)(*(int *)*in_ECX + 0xdc))();
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                             "Insert failed for ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  return;
}


