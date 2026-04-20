/*
 * Program: BF1942_r.exe
 * Function: FUN_00840256
 * Entry: 00840256
 * Naming: address-based
 */


undefined1 FUN_00840256(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  int in_ECX;
  float10 fVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  float local_28;
  float local_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float local_14;
  float local_10;
  int *local_c;
  undefined1 local_5;
  
  piVar2 = (int *)FUN_007f13a4(*(undefined4 *)(in_ECX + 0xa4));
  if (piVar2 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60,"botInfo")
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"AIBot\\BotMain.cpp");
    FUN_006018db(3,local_44,0x13c6,local_60);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
  }
  if (piVar2 + 9 == (int *)0x0) {
    local_c = (int *)0x0;
  }
  else {
    local_c = (int *)piVar2[9];
  }
  piVar1 = local_c;
  if (local_c == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"botPhysical");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_60,"AIBot\\BotMain.cpp");
    FUN_006018db(3,local_60,0x13c8,local_44);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  local_18 = 0.0;
  local_14 = 0.0;
  pfVar4 = &local_24;
  local_10 = 0.0;
  uVar3 = (**(code **)(*piVar1 + 0x28))(pfVar4,&local_18);
  (**(code **)(*piVar2 + 0x24))(uVar3);
  thunk_FUN_0046e40e(uVar3,pfVar4);
  fVar6 = (float10)thunk_FUN_004273e3(local_14 * local_14 +
                                      local_18 * local_18 + local_10 * local_10);
  local_28 = (float)fVar6;
  pfVar4 = (float *)(**(code **)(*piVar2 + 0x18))();
  local_18 = local_18 + *pfVar4;
  local_14 = local_14 + pfVar4[1];
  local_10 = local_10 + pfVar4[2];
  fVar6 = (float10)(**(code **)(*piVar1 + 0x2c))();
  fVar6 = (float10)FUN_004ef93d(0x3f000000,(float)(fVar6 - (float10)local_28));
  local_24 = local_18;
  *(float *)(in_ECX + 0x1b8) = (float)(fVar6 * (float10)0.99);
  fStack_20 = local_14;
  fStack_1c = local_10;
  fVar6 = (float10)(**(code **)(*local_c + 0x2c))();
  uVar3 = FUN_0083c535(*(undefined4 *)(in_ECX + 0x194),&local_24,(float)fVar6);
  local_24 = local_18;
  *(undefined4 *)(*(int *)(in_ECX + 0x194) + 4) = uVar3;
  fStack_20 = local_14;
  fStack_1c = local_10;
  fVar6 = (float10)(**(code **)(*local_c + 0x2c))();
  uVar3 = FUN_0083c535(*(undefined4 *)(in_ECX + 0x198),&local_24,(float)fVar6);
  local_24 = local_18;
  *(undefined4 *)(*(int *)(in_ECX + 0x198) + 4) = uVar3;
  fStack_20 = local_14;
  fStack_1c = local_10;
  fVar6 = (float10)(**(code **)(*local_c + 0x2c))();
  uVar3 = FUN_0083c535(*(undefined4 *)(in_ECX + 0x19c),&local_24,(float)fVar6);
  local_24 = local_18;
  *(undefined4 *)(*(int *)(in_ECX + 0x19c) + 4) = uVar3;
  fStack_20 = local_14;
  fStack_1c = local_10;
  fVar6 = (float10)(**(code **)(*local_c + 0x2c))();
  uVar3 = FUN_0083c535(*(undefined4 *)(in_ECX + 0x1a0),&local_24,(float)fVar6);
  *(undefined4 *)(*(int *)(in_ECX + 0x1a0) + 4) = uVar3;
  iVar5 = *(int *)(in_ECX + 0x18c);
  if (iVar5 == 0) {
    iVar5 = *(int *)(in_ECX + 0x194);
  }
  else if (iVar5 == 1) {
    iVar5 = *(int *)(in_ECX + 0x198);
  }
  else {
    if (iVar5 < 2) goto LAB_008404d4;
    if (iVar5 < 4) {
      iVar5 = *(int *)(in_ECX + 0x19c);
    }
    else {
      if (iVar5 != 4) goto LAB_008404d4;
      iVar5 = *(int *)(in_ECX + 0x1a0);
    }
  }
  local_5 = *(int *)(iVar5 + 4) != 0;
LAB_008404d4:
  FUN_0083e69e();
  return local_5;
}


