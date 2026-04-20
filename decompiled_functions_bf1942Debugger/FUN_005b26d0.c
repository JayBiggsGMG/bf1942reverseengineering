/*
 * Program: BF1942_r.exe
 * Function: FUN_005b26d0
 * Entry: 005b26d0
 * Naming: address-based
 */


void FUN_005b26d0(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *in_ECX;
  undefined4 *puVar5;
  float10 fVar6;
  undefined1 local_118 [64];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_bc [28];
  undefined4 local_a0 [8];
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float fStack_68;
  undefined1 local_60 [8];
  undefined1 local_58 [4];
  float local_54;
  float fStack_50;
  float fStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  float fStack_38;
  float fStack_34;
  int local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar2 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c2);
  if (iVar2 == 0) {
    if ((((in_ECX[0x7f] != -1) &&
         (iVar2 = (**(code **)(*DAT_00c285d4 + 0x20))(in_ECX[0x7f]), iVar2 != 0)) &&
        (*(int **)(iVar2 + 0x4c) != (int *)0x0)) &&
       (iVar2 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(), iVar2 == 0x9495)) {
      FUN_005b99e4();
    }
    piVar3 = (int *)FUN_005b11b7(in_ECX[0x6d]);
    if (piVar3 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_bc,"WorldObjTemplBF\\FireArms.cpp");
      iVar2 = FUN_006018db(2,local_bc,0x9b5,local_d8);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Can\'t create projectile!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8);
    }
    else {
      in_ECX[0x7f] = piVar3[0x12];
      local_14 = 10000.0;
      puVar4 = (undefined4 *)(**(code **)(*in_ECX + 0xec))();
      puVar5 = local_a0;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      local_54 = local_80 * 10000.0;
      fStack_50 = local_7c * 10000.0;
      fStack_4c = local_78 * 10000.0;
      local_2c = local_70;
      local_28 = local_6c;
      local_24 = fStack_68;
      local_10 = local_54;
      local_c = fStack_50;
      local_8 = fStack_4c;
      (**(code **)(*piVar3 + 0x40))(local_a0);
      local_20 = 0.0;
      local_1c = 0.0;
      local_18 = 0.0;
      local_48 = 0;
      local_44 = 0;
      local_40 = 0;
      FUN_0057bbd3(0x200);
      local_3c = local_80 + local_2c;
      fStack_38 = local_7c + local_28;
      fStack_34 = local_78 + local_24;
      local_10 = local_3c;
      local_c = fStack_38;
      local_8 = fStack_34;
      (**(code **)(*DAT_00c285d4 + 0x48))
                (&local_30,&local_20,&local_48,local_58,&local_3c,&local_54,local_60);
      if (local_30 != 0) {
        thunk_FUN_0046e4f4(&local_3c,&local_20);
        fVar6 = (float10)thunk_FUN_00428c37();
        fVar6 = (float10)thunk_FUN_004273e3((float)fVar6);
        local_14 = (float)fVar6;
      }
      iVar2 = (**(code **)(*DAT_00c54448 + 8))(0xb54616fc);
      if (iVar2 != 0) {
        local_10 = 0.0;
        local_c = 0.0;
        local_8 = 0.0;
        cVar1 = FUN_005b263e(&local_2c,&local_54,&local_10);
        if (cVar1 == '\x01') {
          thunk_FUN_0046e4f4(&local_3c,&local_10);
          fVar6 = (float10)thunk_FUN_00428c37();
          fVar6 = (float10)thunk_FUN_004273e3((float)fVar6);
          if (fVar6 < (float10)local_14) {
            local_14 = (float)fVar6;
            local_20 = local_10;
            local_1c = local_c;
            local_18 = local_8;
          }
        }
      }
      if (local_14 < 10000.0) {
        thunk_FUN_0042aa27();
        local_6c = local_6c + 30.0;
        local_10 = 0.0;
        local_c = 1.0;
        local_8 = 0.0;
        FUN_0050fa2d(&local_20,&local_10);
        (**(code **)(*piVar3 + 0x40))(local_118);
        local_3c = local_20;
        fStack_38 = local_1c;
        fStack_34 = local_18;
        piVar3[0x53] = (int)local_20;
        piVar3[0x54] = (int)local_1c;
        piVar3[0x55] = (int)local_18;
        iVar2 = (**(code **)(*param_1 + 0x44))();
        piVar3[0x48] = iVar2;
        piVar3[0x51] = param_1[0x2b];
        (**(code **)(*DAT_00c06104 + 0x88))(piVar3);
      }
    }
  }
  return;
}


