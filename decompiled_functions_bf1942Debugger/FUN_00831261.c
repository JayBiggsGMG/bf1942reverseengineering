/*
 * Program: BF1942_r.exe
 * Function: FUN_00831261
 * Entry: 00831261
 * Naming: address-based
 */


undefined4 FUN_00831261(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  iVar5 = param_2;
  local_8 = *(int *)(*param_3 + 0xc);
  if ((char)param_1 == '\0') {
    piVar2 = (int *)FUN_00619910(&param_1,&local_8);
    param_1 = *piVar2;
    if (param_1 == *(int *)(in_ECX + (iVar5 * 3 + 9) * 4)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"otherIter != m_availableDefenders[side - 1].end()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"AIStrategicEntity\\AIStrategicObject.cpp");
      iVar5 = FUN_006018db(3,local_40,0xee,local_24);
      pcVar7 = " already removed.";
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                          local_8);
      std::operator<<(pbVar4,pcVar7);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    if (param_1 == *param_3) goto LAB_0083146e;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"otherIter == bookedBot");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"AIStrategicEntity\\AIStrategicObject.cpp");
    iVar5 = FUN_006018db(3,local_40,0xef,local_24);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                    "Inconsitent defender list.");
  }
  else {
    iVar5 = in_ECX + param_2 * 0xc;
    piVar2 = (int *)FUN_00619910(&param_1,&local_8);
    iVar1 = *piVar2;
    if (iVar1 == *(int *)(iVar5 + 0xc)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"otherIter != m_availableAttackers[side - 1].end()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"AIStrategicEntity\\AIStrategicObject.cpp");
      iVar5 = **(int **)(iVar5 + 0xc);
      iVar3 = FUN_006018db(3,local_24,0xe6,local_40);
      iVar5 = *(int *)(iVar5 + 0xc);
      pcVar7 = " already removed. ";
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                          local_8);
      pbVar4 = std::operator<<(pbVar4,pcVar7);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    if (iVar1 == *param_3) goto LAB_0083146e;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"otherIter == bookedBot");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"AIStrategicEntity\\AIStrategicObject.cpp");
    iVar5 = FUN_006018db(3,local_40,0xe7,local_24);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                    "Inconsitent attacker list.");
  }
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
LAB_0083146e:
  piVar2 = (int *)(**(code **)(*DAT_00d34a3c + 0x18))(local_8);
  uVar6 = (**(code **)(*piVar2 + 0xcc))();
  iVar5 = FUN_007f13a4(uVar6);
  if ((iVar5 == 0) || (uVar6 = 1, (*(uint *)(iVar5 + 0x10) >> 3 & 1) == 0)) {
    uVar6 = 0;
  }
  return uVar6;
}


