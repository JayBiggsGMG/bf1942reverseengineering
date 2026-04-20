/*
 * Program: BF1942_r.exe
 * Function: FUN_0083e72b
 * Entry: 0083e72b
 * Naming: address-based
 */


int FUN_0083e72b(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int in_ECX;
  float10 fVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  undefined1 local_28 [4];
  int local_24;
  int local_20;
  undefined **local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  (**(code **)(*DAT_00d35240 + 4))();
  piVar1 = (int *)FUN_007f13a4(*(undefined4 *)(in_ECX + 0xa4));
  if (piVar1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"eqInfo");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_60,"AIBot\\BotMain.cpp");
    iVar2 = FUN_006018db(3,local_60,0x1808,local_44);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Info missing");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  if (piVar1 + 9 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)piVar1[9];
  }
  if (piVar3 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60,"eqPhys");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"AIBot\\BotMain.cpp");
    iVar2 = FUN_006018db(3,local_44,0x180a,local_60);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Physical info plugin missing");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
  }
  FUN_004daa00(0);
  fVar5 = (float10)(**(code **)(*piVar3 + 0x24))();
  local_14 = (float)fVar5;
  local_18 = &PTR_LAB_00ba88a8;
  piVar3 = (int *)(**(code **)(*DAT_00d35248 + 0xdc))(*(undefined4 *)(in_ECX + 0x30),1);
  local_8 = (**(code **)(*piVar1 + 0x18))();
  puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0x18))();
  local_c = *(undefined4 *)(local_8 + 8);
  local_10 = *puVar4;
  (**(code **)(*piVar3 + 0x14))(&local_10,local_14,local_28,&local_18);
  piVar3 = (int *)(**(code **)(*DAT_00d35248 + 0xdc))(*(undefined4 *)(in_ECX + 0x30),0);
  local_8 = (**(code **)(*piVar1 + 0x18))();
  puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0x18))();
  local_c = *(undefined4 *)(local_8 + 8);
  local_10 = *puVar4;
  (**(code **)(*piVar3 + 0x14))(&local_10,local_14,local_28,&local_18);
  piVar3 = (int *)(**(code **)(*DAT_00d35248 + 0xdc))(0,1);
  local_8 = (**(code **)(*piVar1 + 0x18))();
  puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0x18))();
  local_c = *(undefined4 *)(local_8 + 8);
  local_10 = *puVar4;
  (**(code **)(*piVar3 + 0x14))(&local_10,local_14,local_28,&local_18);
  piVar3 = (int *)(**(code **)(*DAT_00d35248 + 0xdc))(0,0);
  local_8 = (**(code **)(*piVar1 + 0x18))();
  puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0x18))();
  local_c = *(undefined4 *)(local_8 + 8);
  local_10 = *puVar4;
  (**(code **)(*piVar3 + 0x14))(&local_10,local_14,local_28,&local_18);
  FUN_0083ceed();
  if (local_24 != local_20) {
    do {
      thunk_FUN_0047e54e(*(undefined4 *)(in_ECX + 0x224),local_24);
      local_24 = local_24 + 4;
    } while (local_24 != local_20);
  }
  fVar5 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  *(float *)(in_ECX + 0x21c) = (float)fVar5;
  FUN_004dd382();
  return in_ECX + 0x220;
}


