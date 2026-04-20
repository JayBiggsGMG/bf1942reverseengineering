/*
 * Program: BF1942_r.exe
 * Function: FUN_005dd6c2
 * Entry: 005dd6c2
 * Naming: address-based
 */


void FUN_005dd6c2(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_78 [4];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [40];
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if ((int *)in_ECX[0x19] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x19] + 0x30))(4);
  }
  in_ECX[0xfd] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_38,"Ub_ClimbLadder1");
  FUN_0056a9c7(1,local_38,1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  if ((in_ECX[0xfe] != 0) && (in_ECX[0xfd] == 0)) {
    in_ECX[0xff] = -0x3a6cc800;
    puVar1 = (undefined4 *)(**(code **)(*in_ECX + 0x3c))();
    iVar2 = in_ECX[0xfe];
    puVar4 = local_78;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    }
    local_10 = local_48;
    uStack_c = uStack_44;
    uStack_8 = uStack_40;
    puVar1 = (undefined4 *)FUN_005dd595(in_ECX + 0xff,iVar2);
    local_48 = *puVar1;
    uStack_44 = puVar1[1];
    uStack_40 = puVar1[2];
    iVar2 = (**(code **)(*(int *)in_ECX[0xfe] + 0x3c))();
    local_58 = *(undefined4 *)(iVar2 + 0x20);
    uStack_54 = *(undefined4 *)(iVar2 + 0x24);
    uStack_50 = *(undefined4 *)(iVar2 + 0x28);
    iVar2 = (**(code **)(*(int *)in_ECX[0xfe] + 0x3c))();
    local_68 = *(undefined4 *)(iVar2 + 0x10);
    uStack_64 = *(undefined4 *)(iVar2 + 0x14);
    uStack_60 = *(undefined4 *)(iVar2 + 0x18);
    puVar1 = (undefined4 *)(**(code **)(*(int *)in_ECX[0xfe] + 0x3c))();
    local_78[0] = *puVar1;
    local_78[1] = puVar1[1];
    local_78[2] = puVar1[2];
    (**(code **)(*in_ECX + 0x40))(local_78);
  }
  return;
}


