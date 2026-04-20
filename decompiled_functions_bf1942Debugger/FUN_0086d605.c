/*
 * Program: BF1942_r.exe
 * Function: FUN_0086d605
 * Entry: 0086d605
 * Naming: address-based
 */


float10 FUN_0086d605(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  int in_ECX;
  float10 fVar8;
  char *pcVar9;
  undefined1 local_4c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  int local_c;
  int local_8;
  
  uVar3 = (**(code **)(*param_1 + 0xcc))();
  iVar4 = FUN_007f13a4(uVar3);
  if (iVar4 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"info != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"AIBotBehaviour\\BBFireArtilleryDriver.cpp");
    iVar5 = FUN_006018db(3,local_48,0x4a,local_2c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                    "No info, shouldn\'t be calculating urgencies.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
  uVar3 = (**(code **)(*param_1 + 0xd4))();
  uVar3 = FUN_0082a601(local_4c,uVar3);
  local_c = FUN_007f13a4(uVar3);
  if (local_c == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"secondary != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"AIBotBehaviour\\BBFireArtilleryDriver.cpp");
    local_8 = FUN_006018db(3,local_2c,0x4e,local_48);
    pcVar9 = " should not have BBFireArtilleryDriver.";
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(**(int **)(iVar4 + 0x20) + 0x90))();
    pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                             "No secondary object, ");
    pbVar7 = std::operator<<(pbVar7,pbVar6);
    std::operator<<(pbVar7,pcVar9);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  if (local_c == -0x24) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(local_c + 0x30);
  }
  if (local_8 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"secondaryUnit != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"AIBotBehaviour\\BBFireArtilleryDriver.cpp");
    local_10 = FUN_006018db(3,local_2c,0x52,local_48);
    pcVar9 = " should not have BBFireArtilleryDriver.";
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(**(int **)(iVar4 + 0x20) + 0x90))();
    pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_10 + 0x40)
                             ,"No secondary object has no unit, ");
    pbVar7 = std::operator<<(pbVar7,pbVar6);
    std::operator<<(pbVar7,pcVar9);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  cVar1 = FUN_0082a66b();
  if (cVar1 == '\0') {
    iVar4 = (**(code **)(*param_1 + 0xdc))();
    *(undefined1 *)(iVar4 + *(int *)(in_ECX + 0x24)) = 0;
    fVar8 = (float10)(**(code **)(**(int **)(in_ECX + 0x30) + 0x24))(param_1,param_2,param_3);
    iVar4 = (**(code **)(*param_1 + 0xdc))();
    *(float *)(*(int *)(in_ECX + 0x1c) + iVar4 * 4) = (float)fVar8;
  }
  else {
    if (iVar4 == -0x24) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(iVar4 + 0x2c);
    }
    fVar8 = (float10)FUN_00868525(param_1,param_2,param_3,local_c,uVar3);
    iVar4 = (**(code **)(*param_1 + 0xdc))();
    *(float *)(*(int *)(in_ECX + 0x1c) + iVar4 * 4) = (float)fVar8;
    uVar2 = (**(code **)(**(int **)(in_ECX + 0x34) + 0x10))(param_1);
    iVar4 = (**(code **)(*param_1 + 0xdc))();
    *(undefined1 *)(iVar4 + *(int *)(in_ECX + 0x24)) = uVar2;
  }
  iVar4 = (**(code **)(*param_1 + 0xdc))();
  return (float10)*(float *)(*(int *)(in_ECX + 0x1c) + iVar4 * 4);
}


