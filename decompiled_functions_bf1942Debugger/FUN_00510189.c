/*
 * Program: BF1942_r.exe
 * Function: FUN_00510189
 * Entry: 00510189
 * Naming: address-based
 */


undefined4 FUN_00510189(int *param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [14];
  undefined **local_3e [2];
  undefined4 local_36;
  undefined1 local_32;
  undefined1 local_31;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  int *local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  local_c = 0;
  iVar3 = (**(code **)(*param_1 + 0x38))();
  if (iVar3 != 0) {
    (**(code **)(*param_1 + 0x38))();
    FUN_00521452();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"BFMultiPlayer\\ServerGameLogic.cpp");
    iVar3 = (**(code **)(*param_1 + 0x38))();
    piVar6 = *(int **)(iVar3 + 0x4c);
    local_8 = FUN_006018db(0,local_4c,0x669,local_30);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar6 + 0x14))();
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                             "exitvehicle ");
    std::operator<<(pbVar5,pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  }
  (**(code **)(*param_1 + 0x38))();
  local_10 = (int *)thunk_FUN_004202ba();
  if (local_10 == (int *)0x0) {
    return 0;
  }
  local_8 = (**(code **)(*param_1 + 0x38))();
  piVar6 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
  if ((param_1 == piVar6) && (cVar2 = (**(code **)(*local_10 + 0x68))(), cVar2 == '\x01')) {
    (**(code **)(*local_14 + 0x9c))(0xffffffff);
  }
  if ((((*(char *)((int)param_1 + 0xa9) == '\0') && (param_1[0x26] != 0)) &&
      (iVar3 = (**(code **)(**(int **)(param_1[0x26] + 0x4c) + 0xc))(), iVar3 != 0x948b)) &&
     (param_1[0x27] == -1)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"BFMultiPlayer\\ServerGameLogic.cpp");
    iVar3 = FUN_006018db(0,local_30,0x67c,local_4c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),"dead exit"
                   );
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    uVar8 = 0xc4c2;
    (**(code **)(*param_1 + 0x38))(0xc4c2);
    iVar3 = thunk_FUN_0046fa67(uVar8);
    (**(code **)(*local_10 + 0x28))();
    param_2._3_1_ = 1;
    if (((iVar3 == 0) && (local_c = (**(code **)(*local_10 + 0x10))(), local_c != 0)) &&
       ((*(byte *)(local_c + 4) & 1) == 0)) {
      local_c = 0;
    }
  }
  else {
    if (*(int *)(DAT_00c1c248 + 0xa1c) != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"exitVehicle");
      thunk_FUN_00425b6f(local_30,param_1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"vehicle");
      iVar3 = (**(code **)(*param_1 + 0x38))();
      uVar8 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0x14))();
      thunk_FUN_00424e06(local_30,uVar8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"is_fake");
      thunk_FUN_00424f53(local_30,(char)param_2 != '\0');
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      thunk_FUN_00424cfc();
    }
    iVar3 = (**(code **)(*param_1 + 0x38))();
    (**(code **)(**(int **)(iVar3 + 0x4c) + 8))(0xc4c4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"BFMultiPlayer\\ServerGameLogic.cpp");
    iVar3 = FUN_006018db(0,local_30,0x6a4,local_4c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "Alive exit");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    (**(code **)(*local_10 + 0x24))(param_2);
    param_2._3_1_ = 0;
    iVar3 = (**(code **)(*param_1 + 0x38))();
    if (iVar3 != 0) {
      (**(code **)(*param_1 + 0x38))();
      FUN_005214ac();
      (**(code **)(*param_1 + 0x38))();
      FUN_00521594();
    }
  }
  piVar6 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
  if (piVar6 == (int *)0x0) goto LAB_00510591;
  if (param_1 != piVar6) {
    iVar3 = (**(code **)(*piVar6 + 0x38))();
    if (iVar3 == 0) goto LAB_00510591;
    (**(code **)(*piVar6 + 0x38))();
    iVar3 = FUN_0057b6bd();
    iVar7 = FUN_0057b6bd();
    if (iVar3 != iVar7) goto LAB_00510591;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_30,"BFMultiPlayer\\ServerGameLogic.cpp");
  iVar3 = FUN_006018db(0,local_30,0x6c2,local_4c);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                  "Menu Server - Exit Vehicle");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  FUN_007ac72f(local_8,param_1 == piVar6);
LAB_00510591:
  piVar6 = (int *)local_14[0x54];
  piVar1 = (int *)*piVar6;
  while (piVar1 != piVar6) {
    if (*(char *)(piVar1[4] + 8) != '\0') {
      local_32 = (**(code **)(*param_1 + 0x44))();
      local_36 = 0;
      local_31 = param_2._3_1_;
      local_3e[0] = &PTR_LAB_00b39190;
      FUN_0051ac35(local_3e);
      local_3e[0] = &PTR_LAB_00b33f70;
    }
    FUN_004daf0a();
    piVar6 = (int *)local_14[0x54];
  }
  if (param_1[0x27] != -1) {
    iVar3 = (**(code **)(*DAT_00c285d4 + 0x20))(param_1[0x27]);
    if ((iVar3 != 0) && (iVar3 = thunk_FUN_0042029c(), iVar3 != 0)) {
      (**(code **)(*local_14 + 0x6c))(param_1,iVar3,0,1);
    }
    param_1[0x27] = -1;
    if (*(char *)((int)param_1 + 0xa9) == '\0') {
      (**(code **)(*local_14 + 0x70))(param_1,0);
    }
  }
  if (local_c != 0) {
    (**(code **)(*local_14 + 0x54))(local_c);
  }
  if ((char)local_14[0x1b] != '\0') {
    cVar2 = (**(code **)(*param_1 + 0x58))();
    if (cVar2 == '\0') {
      (**(code **)(*DAT_00d23874 + 0x5c))(*(undefined4 *)(local_8 + 0x58));
    }
    else {
      iVar3 = *DAT_00d34a3c;
      uVar8 = (**(code **)(*param_1 + 0x44))(*(undefined4 *)(local_8 + 0x58));
      (**(code **)(iVar3 + 0x28))(uVar8);
    }
  }
  return 1;
}


