/*
 * Program: BF1942_r.exe
 * Function: FUN_008bd2e9
 * Entry: 008bd2e9
 * Naming: address-based
 */


void FUN_008bd2e9(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_008e215b(param_3,param_4,param_5,param_6,param_7);
  *in_ECX = &PTR_LAB_00bb2c78;
  in_ECX[0xe] = param_1;
  in_ECX[0xf] = param_2;
  uVar2 = (**(code **)(*param_1 + 0xcc))();
  iVar3 = FUN_007f13a4(uVar2);
  cVar1 = (**(code **)(**(int **)(iVar3 + 0x20) + 0x68))();
  if (cVar1 == '\0') {
    uVar2 = (**(code **)(*param_1 + 0xd4))();
    uVar2 = FUN_00833ca3(uVar2);
    iVar3 = FUN_007f13a4(uVar2);
  }
  iVar4 = FUN_007f13a4(param_2);
  cVar1 = (**(code **)(**(int **)(iVar4 + 0x20) + 0x68))();
  if (cVar1 == '\0') {
    uVar2 = (**(code **)(*param_1 + 0xd4))();
    uVar2 = FUN_00833ca3(uVar2);
    iVar4 = FUN_007f13a4(uVar2);
  }
  if (*(int *)(iVar3 + 0x20) == *(int *)(iVar4 + 0x20)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"botInfo->getObject() != targetInfo->getObject()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIBotActionPlan\\BAPATurnTowardsObject.cpp");
    FUN_006018db(3,local_3c,0x3d,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  FUN_008ad0bb(in_ECX);
  return;
}


