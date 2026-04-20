/*
 * Program: BF1942_r.exe
 * Function: FUN_00882bc3
 * Entry: 00882bc3
 * Naming: address-based
 */


undefined4 FUN_00882bc3(int *param_1,int *param_2,char *param_3,undefined1 *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 local_5c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined1 local_18 [4];
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  local_c = 0;
  iVar2 = DAT_00d238e8 * 4;
  local_8 = 0;
  *(char **)(&DAT_00d238c8 + iVar2) = "AIPlanInterpreter\\EntryMouseTurretLookAt.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar2) = 0x43;
  iVar2 = (**(code **)(*param_2 + 0xd8))();
  if (iVar2 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"pRawBot->getBotType() == Bot::BotMain");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_50,"AIPlanInterpreter\\EntryMouseTurretLookAt.cpp");
    iVar2 = FUN_006018db(3,local_50,0x58,local_34);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Bot has not BotMain.h implementation");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  }
  cVar1 = (*(code *)**(undefined4 **)param_1[6])(param_2);
  if (cVar1 == '\0') {
    *param_4 = 0;
    uVar3 = (**(code **)(*param_2 + 0xcc))();
    iVar2 = FUN_007f13a4(uVar3);
    if (iVar2 == 0) {
      *param_4 = 1;
      *param_3 = '\0';
      param_1[8] = 0x40490fdb;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_34,"AIPlanInterpreter\\EntryMouseTurretLookAt.cpp");
      iVar2 = FUN_006018db(0,local_34,0x70,local_50);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "No Eqipment.");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      return 1;
    }
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x18))(local_5c,param_3);
    local_10 = *puVar4;
    local_c = puVar4[1];
    local_8 = puVar4[2];
    if (*param_3 != '\0') {
      if (iVar2 == -0x24) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(iVar2 + 0x38);
      }
      thunk_FUN_0042be2c();
      *param_3 = '\x01';
      iVar2 = param_1[7];
      iVar7 = param_2[1];
      uVar8 = 0;
      piVar6 = &local_14;
      puVar5 = local_18;
      (**(code **)(*param_2 + 0xb0))(puVar5,piVar6,iVar2,uVar3,iVar7,0);
      FUN_0083356b();
      FUN_008c3866(puVar5,piVar6,iVar2,uVar3,iVar7,uVar8);
      param_1[8] = local_14;
      (**(code **)(*param_2 + 0xb0))();
      iVar2 = FUN_0083356b();
      param_1[10] = *(int *)(iVar2 + 0x20);
      param_1[0xb] = *(int *)(iVar2 + 0x24);
      param_1[0xc] = *(int *)(iVar2 + 0x28);
      return 1;
    }
    *param_4 = 0;
  }
  else {
    *param_4 = 1;
    *param_3 = '\x01';
  }
  param_1[8] = 0x40490fdb;
  return 1;
}


