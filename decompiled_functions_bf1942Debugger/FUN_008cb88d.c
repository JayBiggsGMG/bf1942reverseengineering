/*
 * Program: BF1942_r.exe
 * Function: FUN_008cb88d
 * Entry: 008cb88d
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008cb88d(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,float param_5,
                 uint param_6,uint param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 uVar5;
  undefined1 *in_ECX;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 uVar10;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [128]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  uint local_8;
  
  *in_ECX = 0;
  local_8 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 8),param_1);
  *(float *)(in_ECX + 0x38) = _DAT_00d38248 * param_5;
  *(undefined4 *)(in_ECX + 0x24) = param_8;
  *(undefined4 *)(in_ECX + 0x28) = param_9;
  in_ECX[0x2c] = param_3;
  *(undefined4 *)(in_ECX + 0x34) = param_4;
  *(undefined4 *)(in_ECX + 0x30) = 0x4e6e6b28;
  *(uint *)(in_ECX + 0x3c) = param_6;
  *(uint *)(in_ECX + 0x40) = param_7;
  *(undefined4 *)(in_ECX + 0x44) = param_2;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  if (param_7 <= param_6) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"minMapLevel < maxMapLevel");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_5c,"AIPathFinding\\LocalMap.cpp");
    iVar1 = FUN_006018db(3,local_5c,0x4a8,local_24);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "MinLevel must be strictly less than MaxLevel");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  *(undefined4 *)(in_ECX + 4) = 7;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  uVar2 = thunk_FUN_00494ed3(*(int *)(in_ECX + 0x40) * 4 + 4);
  *(undefined4 *)(in_ECX + 0x54) = uVar2;
  uVar3 = 0;
  do {
    *(undefined4 *)(*(int *)(in_ECX + 0x54) + uVar3 * 4) = 0;
    uVar3 = uVar3 + 1;
  } while (uVar3 <= *(uint *)(in_ECX + 0x40));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_40,param_1);
  for (uVar3 = *(uint *)(in_ECX + 0x3c); uVar3 <= *(uint *)(in_ECX + 0x40); uVar3 = uVar3 + 1) {
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,2);
    pcVar9 = "Map";
    pcVar8 = "Level";
    uVar6 = uVar3;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_dc,param_1)
    ;
    pbVar4 = std::operator<<(pbVar4,pcVar8);
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar6);
    std::operator<<(pbVar4,pcVar9);
    iVar1 = thunk_FUN_00494e6c(0x68);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      local_8 = local_8 | 1;
      iVar1 = uVar3 + 6;
      uVar7 = 0;
      uVar6 = uVar3;
      uVar2 = param_8;
      uVar10 = param_9;
      uVar5 = std::
              basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              str(local_dc);
      uVar2 = FUN_0080595d(uVar5,uVar6,uVar7,iVar1,uVar2,uVar10);
    }
    *(undefined4 *)(*(int *)(in_ECX + 0x54) + uVar3 * 4) = uVar2;
    if ((local_8 & 1) != 0) {
      local_8 = local_8 & 0xfffffffe;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_dc);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  return;
}


