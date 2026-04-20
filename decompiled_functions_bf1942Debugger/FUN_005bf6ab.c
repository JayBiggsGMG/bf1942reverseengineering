/*
 * Program: BF1942_r.exe
 * Function: FUN_005bf6ab
 * Entry: 005bf6ab
 * Naming: address-based
 */


void FUN_005bf6ab(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  undefined1 local_34 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  int local_c;
  int local_8;
  
  FUN_005ad847(param_1);
  *in_ECX = &PTR_LAB_00b58e68;
  in_ECX[0x1b] = &PTR_LAB_00b58e54;
  in_ECX[0x47] = 1;
  in_ECX[0x49] = 0xffffffff;
  in_ECX[0x48] = param_1;
  thunk_FUN_0047b131(0);
  in_ECX[0x4e] = 0xffffffff;
  thunk_FUN_0047b1a5(0);
  *(undefined1 *)(in_ECX + 0x54) = *(undefined1 *)(param_1 + 0x225);
  in_ECX[0x55] = *(undefined4 *)(param_1 + 0x220);
  in_ECX[0x56] = *(undefined4 *)(param_1 + 0x220);
  FUN_005bf697();
  uVar1 = *(undefined4 *)(param_1 + 0x228);
  *(undefined1 *)(in_ECX + 0x5b) = 0;
  in_ECX[0x5a] = uVar1;
  in_ECX[0x5c] = *(undefined4 *)(param_1 + 0x238);
  in_ECX[0x5d] = *(undefined4 *)(param_1 + 0x23c);
  in_ECX[0x5e] = *(undefined4 *)(param_1 + 0x240);
  *(undefined1 *)(in_ECX + 0x61) = *(undefined1 *)(param_1 + 0x248);
  uVar1 = (**(code **)(*DAT_00c285d8 + 0x2c))(param_1 + 0x1e8);
  in_ECX[0x60] = uVar1;
  FUN_00515c90(*(undefined4 *)(param_1 + 0x22c),0);
  FUN_005166f4(*(undefined4 *)(param_1 + 0x22c),0);
  uVar2 = 0;
  if (*(int *)(param_1 + 0x22c) != 0) {
    do {
      *(undefined4 *)(in_ECX[0x4b] + uVar2 * 4) = 0xffffffff;
      *(undefined4 *)(in_ECX[0x51] + uVar2 * 4) = *(undefined4 *)(param_1 + 0x218);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x22c));
  }
  local_8 = **(int **)(param_1 + 0x208);
  if ((int *)local_8 != *(int **)(param_1 + 0x208)) {
    do {
      iVar5 = local_8;
      iVar3 = (**(code **)(*DAT_00c285d8 + 0x2c))(local_8 + 0x10);
      if (iVar3 != 0) {
        iVar4 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
        if (iVar4 == 0) {
          (**(code **)(*DAT_00c285d4 + 0xbc))();
        }
        else {
          (**(code **)(*DAT_00c285d4 + 0xbc))(iVar3);
          local_10 = *(undefined4 *)(iVar5 + 0xc);
          local_c = iVar3;
          FUN_005bef9e(local_34,&local_10);
        }
      }
      FUN_00566803();
    } while (local_8 != *(int *)(param_1 + 0x208));
  }
  iVar5 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
  if (iVar5 == 0) {
    FUN_005be58b();
  }
  else {
    FUN_0050050a(0x1000,2);
    FUN_0050050a(0x4000,2);
    if (*(char *)(in_ECX + 0x54) == '\x01') {
      if (*(char *)(param_1 + 0x224) == '\0') {
        in_ECX[0x4f] = 0xbf800000;
      }
      else {
        FUN_005bddad();
      }
    }
    iVar5 = FUN_004d4d0e();
    if (*(char *)(iVar5 + 0x70) != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_50,"WorldObjTemplBF\\ObjectSpawner.cpp");
      iVar5 = FUN_006018db(0,local_50,0x62,local_2c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                      "getShowDummy va true");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      pbVar6 = local_2c;
      FUN_004d4d0e(pbVar6);
      FUN_005bdd08(pbVar6);
      FUN_0057b616();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    }
  }
  return;
}


