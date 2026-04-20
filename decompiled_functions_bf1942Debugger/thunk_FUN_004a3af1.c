/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a3af1
 * Entry: 0040861b
 * Naming: address-based
 */


void thunk_FUN_004a3af1(int param_1,float param_2,undefined4 *param_3)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 *puVar6;
  undefined4 auStack_68 [12];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [28];
  undefined4 *puStack_c;
  char cStack_5;
  
  cStack_5 = '\x01';
  puStack_c = (undefined4 *)0x0;
  do {
    cVar2 = (**(code **)(**(int **)(in_ECX + 0x118) + 0xc))(&puStack_c,0,0x60);
  } while (cVar2 == '\0');
  *puStack_c = 0x42480000;
  puStack_c[1] = param_2 - 1.0;
  puStack_c[2] = 0xc2480000;
  puStack_c[3] = 0x1000f0f0;
  puStack_c[4] = 0;
  puStack_c[5] = 0;
  puStack_c[6] = 0x42480000;
  puStack_c[7] = 0xc2480000;
  puStack_c[8] = 0xc2480000;
  puStack_c[9] = 0x1000f0f0;
  puStack_c[10] = 0;
  puStack_c[0xb] = 0x3f800000;
  puStack_c[0xc] = 0x42480000;
  puStack_c[0xd] = 0xc2480000;
  puStack_c[0xe] = 0x42480000;
  puStack_c[0xf] = 0x1000f0f0;
  puStack_c[0x10] = 0x3f800000;
  puStack_c[0x11] = 0x3f800000;
  puStack_c[0x12] = 0x42480000;
  puStack_c[0x13] = param_2 - 1.0;
  puStack_c[0x14] = 0x42480000;
  puStack_c[0x15] = 0x1000f0f0;
  puStack_c[0x16] = 0x3f800000;
  puStack_c[0x17] = 0;
  param_2 = 0.0;
  if (param_1 == 0) {
    param_2 = 0.0;
  }
  else if (param_1 == 1) {
    param_2 = 180.0;
  }
  else if (param_1 == 4) {
    param_2 = 270.0;
  }
  else if (param_1 == 5) {
    param_2 = 90.0;
  }
  else {
    cStack_5 = '\0';
  }
  (**(code **)(**(int **)(in_ECX + 0x118) + 0x10))(1);
  if (cStack_5 != '\0') {
    iVar3 = (**(code **)(*DAT_00c56840 + 0x5c))();
    fVar1 = (float)*(int *)(in_ECX + 0x110);
    if (*(int *)(in_ECX + 0x110) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    if (*(float *)(iVar3 + 0x34) <= fVar1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_28,"texture/watermask");
      (**(code **)(*DAT_00c549c8 + 0x10))(abStack_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
      puVar4 = (undefined4 *)thunk_FUN_0041d2fd();
      puVar6 = auStack_68;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
      }
      uVar5 = thunk_FUN_004a30fb(param_2);
      thunk_FUN_004a1f85(uVar5);
      uStack_38 = *param_3;
      uStack_30 = param_3[2];
      uStack_34 = 0;
      (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(in_ECX + 0x118),0);
      (**(code **)(*DAT_00c549c4 + 0x7c))(*(undefined4 *)(in_ECX + 0x11c),0);
      FUN_00695cfb();
      thunk_FUN_0049d9a2();
      thunk_FUN_0049daf4();
      thunk_FUN_0049f8bd();
      thunk_FUN_0049f2c2(3,3);
      thunk_FUN_0049eae5(2,0);
      thunk_FUN_0049eed2(2,0);
      thunk_FUN_0049eed2(3,1);
      FUN_00697d53();
      thunk_FUN_0049d498();
      (**(code **)(*DAT_00c549c4 + 0x88))(4,0,2);
      FUN_00695daa();
    }
  }
  return;
}


