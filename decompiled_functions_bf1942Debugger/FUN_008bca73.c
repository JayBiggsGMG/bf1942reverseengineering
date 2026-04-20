/*
 * Program: BF1942_r.exe
 * Function: FUN_008bca73
 * Entry: 008bca73
 * Naming: address-based
 */


void FUN_008bca73(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_008e22a5(param_9,param_10);
  in_ECX[0x4f] = param_2;
  *in_ECX = &PTR_LAB_00bb2ba0;
  in_ECX[0x4e] = param_1;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  in_ECX[0x52] = 0;
  in_ECX[0x53] = 0;
  in_ECX[0x54] = 0;
  in_ECX[0x55] = 0;
  thunk_FUN_0042aa27();
  *(undefined1 *)(in_ECX + 0x67) = 0;
  *(undefined1 *)((int)in_ECX + 0x19d) = param_8;
  uVar3 = (**(code **)(*param_1 + 0xcc))();
  iVar4 = FUN_007f13a4(uVar3);
  cVar2 = (**(code **)(**(int **)(iVar4 + 0x20) + 0x68))();
  if (cVar2 == '\0') {
    uVar3 = (**(code **)(*param_1 + 0xd4))();
    uVar3 = FUN_00833ca3(uVar3);
    iVar4 = FUN_007f13a4(uVar3);
  }
  iVar5 = FUN_007f13a4(param_2);
  cVar2 = (**(code **)(**(int **)(iVar5 + 0x20) + 0x68))();
  if (cVar2 == '\0') {
    uVar3 = (**(code **)(*param_1 + 0xd4))();
    uVar3 = FUN_00833ca3(uVar3);
    iVar5 = FUN_007f13a4(uVar3);
  }
  if (*(int *)(iVar4 + 0x20) == *(int *)(iVar5 + 0x20)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"botInfo->getObject() != targetInfo->getObject()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIBotActionPlan\\BAPAAimAtObject.cpp");
    FUN_006018db(3,local_3c,0x5e,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  uVar3 = param_3[2];
  uVar1 = *param_3;
  in_ECX[7] = param_3[1];
  in_ECX[6] = uVar1;
  in_ECX[8] = uVar3;
  in_ECX[0x25] = param_4;
  FUN_008ad0bb(in_ECX);
  in_ECX[0x48] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[4] = param_7;
  in_ECX[2] = param_5;
  in_ECX[3] = param_6;
  in_ECX[0x24] = 0xcf9502f9;
  return;
}


