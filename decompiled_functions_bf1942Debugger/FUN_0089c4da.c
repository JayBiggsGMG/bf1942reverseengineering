/*
 * Program: BF1942_r.exe
 * Function: FUN_0089c4da
 * Entry: 0089c4da
 * Naming: address-based
 */


undefined4 FUN_0089c4da(undefined4 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int *piVar7;
  undefined4 uVar8;
  int in_ECX;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int local_8;
  
  if (*(int *)(in_ECX + 0x60) == 0) {
    uVar8 = 0;
  }
  else {
    local_c = in_ECX + 0x58;
    if (*(int **)(in_ECX + 0x5c) == (int *)0x0) {
      local_8 = 0;
    }
    else {
      local_8 = **(int **)(in_ECX + 0x5c);
    }
    piVar9 = (int *)(local_8 + 8);
    (**(code **)(*(int *)**(undefined4 **)(*(int *)(in_ECX + 0x34) + *piVar9 * 4) + 0xb0))(param_1);
    FUN_0083348a(param_1);
    (**(code **)(*(int *)**(undefined4 **)(*(int *)(in_ECX + 0x34) + *piVar9 * 4) + 0xbc))(param_2);
    (**(code **)(*(int *)**(undefined4 **)(*(int *)(in_ECX + 0x34) + *piVar9 * 4) + 0xc0))(param_3);
    (**(code **)(*(int *)**(undefined4 **)(*(int *)(in_ECX + 0x34) + *piVar9 * 4) + 200))(0);
    uVar1 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(in_ECX + 0x34) + *piVar9 * 4) + 0xa8))()
    ;
    uVar2 = thunk_FUN_0047360f();
    if (uVar2 < uVar1) {
      FUN_00515c90(uVar1,0xffffffff);
    }
    *(int *)(*(int *)(in_ECX + 0x68) + uVar1 * 4) = *piVar9;
    thunk_FUN_0047e54e(*(undefined4 *)(in_ECX + 0x50),piVar9);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AI\\BotManager.cpp");
    piVar7 = (int *)**(undefined4 **)(*(int *)(in_ECX + 0x34) + *piVar9 * 4);
    iVar3 = FUN_006018db(0,local_28,0x3a3,local_44);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar7 + 0xe4))();
    pcVar12 = " ";
    pcVar10 = " ";
    iVar11 = param_2;
    iVar5 = (**(code **)(*piVar7 + 0xd4))();
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),iVar5);
    pbVar6 = std::operator<<(pbVar6,pcVar10);
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar11);
    pbVar6 = std::operator<<(pbVar6,pcVar12);
    std::operator<<(pbVar6,pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    piVar7 = (int *)(**(code **)(**(int **)(in_ECX + 0x80) + 0x2c))(param_2);
    (**(code **)(*piVar7 + 0xc))(**(undefined4 **)(*(int *)(in_ECX + 0x34) + *piVar9 * 4));
    thunk_FUN_0047b5cb(&param_2,local_8);
    uVar8 = 1;
  }
  return uVar8;
}


