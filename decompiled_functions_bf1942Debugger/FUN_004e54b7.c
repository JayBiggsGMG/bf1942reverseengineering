/*
 * Program: BF1942_r.exe
 * Function: FUN_004e54b7
 * Entry: 004e54b7
 * Naming: address-based
 */


undefined4
FUN_004e54b7(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int iVar7;
  int in_ECX;
  char *pcVar8;
  undefined4 local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_8 = in_ECX;
  piVar3 = (int *)FUN_004e28e0(param_1,param_2,0xff - *(int *)(in_ECX + 0x28),param_4,&local_4c,
                               param_5);
  if (piVar3 == (int *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    iVar5 = thunk_FUN_00494e6c(0xc);
    if (iVar5 == 0) {
      param_4 = 0;
    }
    else {
      param_4 = FUN_004dea4d();
    }
    if (param_4 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"BFMultiPlayer\\GameServer.cpp");
      iVar5 = FUN_006018db(4,local_40,0x167,local_24);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                      "TBM : Unable to create BFPlayer!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    local_54 = (**(code **)(*piVar3 + 0x44))();
    local_50 = param_4;
    FUN_004de8b5(&local_48,&local_54);
    piVar1 = DAT_00d23874;
    if ((char)param_5 == '\x01') {
      if (DAT_00d23874 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"BFMultiPlayer\\GameServer.cpp");
        iVar5 = FUN_006018db(4,local_24,0x175,local_40);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                        "No active AIMain!");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        return 0xffffffff;
      }
      (**(code **)(*piVar3 + 0x4c))(1);
      (**(code **)(*piVar3 + 0x54))(1);
      thunk_FUN_0042130f(1);
      uVar4 = (**(code **)(*piVar3 + 0x44))();
      iVar5 = *piVar1;
      uVar4 = (**(code **)(*DAT_00c285dc + 0x18))(uVar4);
      (**(code **)(iVar5 + 4))(uVar4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"BFMultiPlayer\\GameServer.cpp");
      param_5 = FUN_006018db(2,local_24,0x17c,local_40);
      iVar5 = (**(code **)(*piVar3 + 0x44))();
      pcVar8 = "CreatePlayer (AI): #";
    }
    else {
      (**(code **)(*piVar3 + 0x54))(0);
      (**(code **)(*piVar3 + 0x4c))(0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"BFMultiPlayer\\GameServer.cpp");
      param_5 = FUN_006018db(2,local_24,0x185,local_40);
      iVar5 = (**(code **)(*piVar3 + 0x44))();
      pcVar8 = "CreatePlayer: #";
    }
    pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(param_5 + 0x40),
                             pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    piVar3[0x25] = param_3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"BFMultiPlayer\\GameServer.cpp");
    iVar5 = FUN_006018db(0,local_24,0x18d,local_40);
    pcVar8 = " team:";
    pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                             "Creating player on all connected clients:");
    pbVar6 = std::operator<<(pbVar6,param_1);
    pbVar6 = std::operator<<(pbVar6,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,param_2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    if (*(int *)(DAT_00c1de90 + 0x6e4) != 0) {
      thunk_FUN_004a9a69();
    }
    piVar1 = *(int **)(local_8 + 0x150);
    piVar2 = (int *)*piVar1;
    while (piVar2 != piVar1) {
      if (*(char *)(piVar2[4] + 8) != '\0') {
        FUN_0051a904(piVar3,1);
      }
      FUN_004daf0a();
      piVar1 = *(int **)(local_8 + 0x150);
    }
    iVar5 = piVar3[0x26];
    iVar7 = (**(code **)(*piVar3 + 0x38))();
    if (iVar7 != iVar5) {
      FUN_004dd68f(piVar3,0xffffffff);
    }
    *(int *)(local_8 + 0x28) = *(int *)(local_8 + 0x28) + 1;
    uVar4 = (**(code **)(*piVar3 + 0x44))();
  }
  return uVar4;
}


