/*
 * Program: BF1942_r.exe
 * Function: FUN_00890ba5
 * Entry: 00890ba5
 * Naming: address-based
 */


void FUN_00890ba5(int param_1,int *param_2,int param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *in_ECX;
  char *pcVar8;
  char *pcVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined1 local_40 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar6 = param_1;
  if (in_ECX[1] != *(int *)(param_1 + 0xec)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"m_currentlyOrderedSquare == owner->getId()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AIStrategic\\SAI.cpp");
    iVar6 = *(int *)(iVar6 + 0xec);
    param_1 = FUN_006018db(3,local_20,0xde3,local_3c);
    pcVar9 = " ";
    iVar4 = in_ECX[1];
    pcVar8 = " ";
    uVar2 = (**(code **)(*(int *)*in_ECX + 0xdc))();
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       ((basic_ostream<char,struct_std::char_traits<char>_> *)(param_1 + 0x40),uVar2
                       );
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar4);
    pbVar3 = std::operator<<(pbVar3,pcVar9);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  iVar6 = param_4;
  iVar4 = FUN_00830e7f(*(undefined4 *)(param_4 + 0x214));
  if (*param_2 == *(int *)(iVar4 + 4)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"assignedIter != owner->getAssignedUnits(sai->m_side).end()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIStrategic\\SAI.cpp");
    FUN_006018db(3,local_3c,0xde5,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  param_1 = (**(code **)(*(int *)*in_ECX + 0xdc))();
  iVar4 = FUN_00830e7f(*(undefined4 *)(iVar6 + 0x214));
  param_4 = *(int *)(iVar4 + 4);
  puVar11 = &param_1;
  puVar10 = local_40;
  FUN_00830e7f(*(undefined4 *)(iVar6 + 0x214));
  piVar5 = (int *)FUN_00619910(puVar10,puVar11);
  if (param_4 == *piVar5) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,
               "owner->getAssignedUnits(sai->m_side).end() != owner->getAssignedUnits(sai->m_side).find(m_bot->getBotId())"
              );
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIStrategic\\SAI.cpp");
    FUN_006018db(3,local_3c,0xde7,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  iVar4 = *param_2;
  puVar11 = &param_1;
  FUN_00830e7f(*(undefined4 *)(iVar6 + 0x214));
  piVar5 = (int *)FUN_0061918c(puVar11,iVar4);
  *param_2 = *piVar5;
  param_2 = (int *)(**(code **)(*(int *)*in_ECX + 0xdc))();
  iVar4 = FUN_00830e7f(*(undefined4 *)(iVar6 + 0x214));
  param_1 = *(int *)(iVar4 + 4);
  puVar11 = &param_2;
  puVar12 = &param_4;
  FUN_00830e7f(*(undefined4 *)(iVar6 + 0x214));
  piVar5 = (int *)FUN_00619910(puVar12,puVar11);
  if (param_1 != *piVar5) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,
               "owner->getAssignedUnits(sai->m_side).end() == owner->getAssignedUnits(sai->m_side).find(m_bot->getBotId())"
              );
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIStrategic\\SAI.cpp");
    FUN_006018db(3,local_3c,0xdf2,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  if ((char)param_3 == '\0') {
    uVar13 = in_ECX[3];
    FUN_007ff5c1(uVar13);
    param_3 = FUN_00800727(uVar13);
    if (param_3 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"sob != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AIStrategic\\SAI.cpp");
      FUN_006018db(3,local_3c,0xe06,local_20);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    cVar1 = FUN_00830e13(*(undefined4 *)(iVar6 + 0x214));
    uVar13 = *(undefined4 *)(iVar6 + 0x214);
    if (cVar1 == '\0') {
      uVar7 = (**(code **)(*(int *)*in_ECX + 0xdc))(uVar13);
      FUN_008317d1(uVar7,uVar13);
    }
    else {
      uVar7 = (**(code **)(*(int *)*in_ECX + 0xdc))();
      FUN_00831738(uVar7,uVar13);
    }
  }
  else {
    param_3 = (**(code **)(*(int *)*in_ECX + 0xdc))();
    param_2 = (int *)(iVar6 + 0xf8);
    piVar5 = (int *)FUN_00619910(&param_1,&param_3);
    iVar4 = *piVar5;
    if (iVar4 == *(int *)(iVar6 + 0xfc)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"assIter != sai->m_assignedBots.end()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AIStrategic\\SAI.cpp");
      iVar6 = FUN_006018db(3,local_3c,0xdf8,local_20);
      pcVar8 = " not assiged.";
      uVar2 = (**(code **)(*(int *)*in_ECX + 0xdc))();
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),uVar2
                         );
      std::operator<<(pbVar3,pcVar8);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    FUN_0061918c(&param_3,iVar4);
  }
  in_ECX[1] = 0xffffffff;
  in_ECX[5] = 0;
  return;
}


