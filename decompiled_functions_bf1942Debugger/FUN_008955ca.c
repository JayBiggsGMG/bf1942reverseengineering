/*
 * Program: BF1942_r.exe
 * Function: FUN_008955ca
 * Entry: 008955ca
 * Naming: address-based
 */


void FUN_008955ca(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_ECX;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined1 local_10 [4];
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  uVar4 = in_ECX[3];
  FUN_007ff5c1(uVar4);
  iVar1 = FUN_00800727(uVar4);
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"sob != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"AIStrategic\\SAI.cpp");
    FUN_006018db(3,local_48,0xe23,local_2c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
  local_c = (**(code **)(*(int *)*in_ECX + 0xdc))();
  puVar5 = &local_c;
  puVar3 = local_10;
  FUN_00830e48(param_2,*(undefined4 *)(param_3 + 0x214));
  piVar2 = (int *)FUN_00619910(puVar3,puVar5);
  local_8 = *piVar2;
  iVar1 = FUN_00830e48(param_2,*(undefined4 *)(param_3 + 0x214));
  if (local_8 == *(int *)(iVar1 + 4)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"availIter != sob->getAvailableBots(attack, sai->m_side).end()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"AIStrategic\\SAI.cpp");
    FUN_006018db(3,local_2c,0xe27,local_48);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  FUN_00892642(&local_8,param_1,param_2,param_3);
  return;
}


