/*
 * Program: BF1942_r.exe
 * Function: FUN_004e1fb5
 * Entry: 004e1fb5
 * Naming: address-based
 */


int * FUN_004e1fb5(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char in_stack_00000020;
  int *in_stack_00000024;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = param_1;
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfc67c,"CREATEOBJECTONALLCLIENTS");
  }
  if (param_1 == (int *)0x0) {
LAB_004e226e:
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534(DAT_00bfc67c);
    }
    return (int *)0x0;
  }
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfc678,"createObject");
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x2c))();
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bfc678);
  }
  iVar4 = DAT_00c54368;
  if (piVar3 == (int *)0x0) goto LAB_004e226e;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  cVar2 = thunk_FUN_0046e1a8(&local_10);
  if (cVar2 != '\0') {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    cVar2 = thunk_FUN_0046e1a8(&local_10);
    if (cVar2 != '\0') {
      param_1 = (int *)0x0;
      goto LAB_004e20a5;
    }
  }
  param_1 = (int *)0x1;
  (**(code **)(*piVar3 + 0x38))(&param_2);
  thunk_FUN_0042d73c();
  iVar4 = DAT_00c54368;
LAB_004e20a5:
  if (*(char *)(iVar4 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfc674,&DAT_00b352b0);
  }
  (**(code **)(*piVar3 + 0x28))(0x40000,0);
  (**(code **)(*piVar3 + 0x10))();
  if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
     (FUN_00618534(DAT_00bfc674), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
    FUN_00617943(&DAT_00bfc670,&DAT_00b352a8);
  }
  if (piVar3[0x1a] == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"BFMultiPlayer\\GameServer.cpp");
    iVar4 = FUN_006018db(2,local_30,0x73e,local_4c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                    "Spawned object without network component");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  }
  else {
    *(undefined1 *)(piVar3[0x1a] + 0x14) = 1;
    if (in_stack_00000024 == (int *)0x0) {
      (**(code **)(*DAT_00c54380 + 0x14))(piVar3);
    }
    else {
      (**(code **)(*DAT_00c54380 + 0x10))(piVar3,in_stack_00000024);
    }
    iVar4 = (**(code **)(*piVar1 + 0xc))();
    if (iVar4 == 0x9496) {
      (**(code **)(*piVar3 + 0xe8))();
    }
    in_stack_00000024 = (int *)**(int **)(local_14 + 0x150);
    if (in_stack_00000024 != *(int **)(local_14 + 0x150)) {
      do {
        if ((in_stack_00000020 == '\0') ||
           (*(char *)(*(int *)((int)in_stack_00000024 + 0x10) + 8) != '\0')) {
          local_10 = param_2;
          local_c = param_3;
          local_8 = param_4;
          uVar6 = (uint)*(ushort *)(piVar3[0x1a] + 4);
          puVar9 = &stack0x00000014;
          puVar8 = &local_10;
          uVar7 = param_1;
          uVar5 = (**(code **)(*piVar1 + 0x1c))(uVar6,param_1,puVar8,puVar9);
          FUN_0051b36c(uVar5,uVar6,uVar7,puVar8,puVar9);
        }
        FUN_004daf0a();
      } while (in_stack_00000024 != (int *)*(int *)(local_14 + 0x150));
    }
  }
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bfc670);
  }
  (**(code **)(*DAT_00c285d4 + 0x5c))(piVar3);
  if (*(char *)(DAT_00c54368 + 0x24c8) == '\0') {
    return piVar3;
  }
  FUN_00618534(DAT_00bfc67c);
  return piVar3;
}


