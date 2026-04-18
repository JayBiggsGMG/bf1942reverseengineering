// Function: FUN_00563060
// Address: 00563060


void __fastcall FUN_00563060(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  undefined4 auStack_40 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 0x30))(4);
  }
  param_1[0xfd] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_5c,"Ub_ClimbLadder1");
  FUN_004f7230(1,local_5c,1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  if ((param_1[0xfe] != 0) && (param_1[0xfd] == 0)) {
    param_1[0xff] = -0x3a6cc800;
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x3c))();
    puVar3 = auStack_40;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar1 = (undefined4 *)FUN_00562ed0(param_1 + 0xff,param_1[0xfe]);
    uStack_10 = *puVar1;
    uStack_c = puVar1[1];
    uStack_8 = puVar1[2];
    iVar2 = (**(code **)(*(int *)param_1[0xfe] + 0x3c))();
    uStack_20 = *(undefined4 *)(iVar2 + 0x20);
    uStack_1c = *(undefined4 *)(iVar2 + 0x24);
    uStack_18 = *(undefined4 *)(iVar2 + 0x28);
    iVar2 = (**(code **)(*(int *)param_1[0xfe] + 0x3c))();
    uStack_30 = *(undefined4 *)(iVar2 + 0x10);
    uStack_2c = *(undefined4 *)(iVar2 + 0x14);
    uStack_28 = *(undefined4 *)(iVar2 + 0x18);
    puVar1 = (undefined4 *)(**(code **)(*(int *)param_1[0xfe] + 0x3c))();
    auStack_40[0] = *puVar1;
    auStack_40[1] = puVar1[1];
    auStack_40[2] = puVar1[2];
    (**(code **)(*param_1 + 0x40))(auStack_40);
  }
  return;
}


