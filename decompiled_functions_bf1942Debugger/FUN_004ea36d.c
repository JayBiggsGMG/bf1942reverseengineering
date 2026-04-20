/*
 * Program: BF1942_r.exe
 * Function: FUN_004ea36d
 * Entry: 004ea36d
 * Naming: address-based
 */


undefined4 FUN_004ea36d(uint param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
  double dVar8;
  char *pcVar9;
  char *pcVar10;
  ushort uVar11;
  undefined4 uVar12;
  undefined4 local_94 [12];
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  double local_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  piVar1 = (int *)(**(code **)(*DAT_00c285d8 + 0x1c))(param_1);
  local_8 = piVar1;
  if (piVar1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"BFMultiPlayer\\GameClient.cpp");
    iVar2 = FUN_006018db(4,local_40,0x4cf,local_24);
    pcVar9 = " not found";
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Template id ");
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,param_1);
    std::operator<<(pbVar4,pcVar9);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"BFMultiPlayer\\GameClient.cpp");
    iVar2 = FUN_006018db(0,local_24,0x4a0,local_40);
    pcVar10 = " with id ";
    uVar12 = param_4;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar1 + 0x14))();
    uVar11 = (ushort)uVar12;
    pcVar9 = " named ";
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Creating network object from template id:");
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,param_1);
    pbVar4 = std::operator<<(pbVar4,pcVar9);
    pbVar4 = std::operator<<(pbVar4,pbVar3);
    pbVar4 = std::operator<<(pbVar4,pcVar10);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar11);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    fVar7 = (float10)FUN_00602944();
    local_48 = (double)fVar7;
    piVar1 = (int *)(**(code **)(*piVar1 + 0x2c))();
    if (piVar1 != (int *)0x0) {
      local_54 = *param_2;
      uStack_50 = param_2[1];
      uStack_4c = param_2[2];
      (**(code **)(*piVar1 + 0x38))(&local_54);
      thunk_FUN_0042d73c();
      puVar5 = (undefined4 *)thunk_FUN_0041d2fd();
      puVar6 = local_94;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      thunk_FUN_0042d6eb();
      local_64 = *param_2;
      uStack_60 = param_2[1];
      uStack_5c = param_2[2];
      (**(code **)(*piVar1 + 0x40))(local_94);
      (**(code **)(*piVar1 + 0x28))(0x40000,0);
      (**(code **)(*piVar1 + 0x10))();
      thunk_FUN_0042029c();
      FUN_00521594();
      *(undefined1 *)(piVar1[0x1a] + 0x14) = 0;
      (**(code **)(*DAT_00c54380 + 0x10))(piVar1,param_4);
      iVar2 = (**(code **)(*local_8 + 0xc))();
      if (iVar2 == 0x9496) {
        (**(code **)(*piVar1 + 0xe8))();
      }
      (**(code **)(*DAT_00c285d4 + 0x5c))(piVar1);
      thunk_FUN_0042029c();
      FUN_0052154d();
      thunk_FUN_0042029c();
      FUN_005212ce();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"BFMultiPlayer\\GameClient.cpp");
      iVar2 = FUN_006018db(0,local_40,0x4c3,local_24);
      pcVar9 = " sec to create";
      fVar7 = (float10)FUN_00602944();
      dVar8 = (double)(fVar7 - (float10)local_48);
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "Object took ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,dVar8);
      std::operator<<(pbVar4,pcVar9);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      iVar2 = (**(code **)(*local_8 + 0xc))();
      if (iVar2 == 0x9493) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,"BFMultiPlayer\\GameClient.cpp");
        iVar2 = FUN_006018db(0,local_40,0x4c7,local_24);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                        "Created soldier");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      }
      return 1;
    }
  }
  return 0;
}


