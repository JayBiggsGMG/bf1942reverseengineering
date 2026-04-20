/*
 * Program: BF1942_r.exe
 * Function: FUN_006d2299
 * Entry: 006d2299
 * Naming: address-based
 */


undefined4 FUN_006d2299(undefined4 param_1,int param_2,int *param_3,char param_4)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  float *pfVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [32];
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  int *local_8;
  
  local_18 = in_ECX;
  if ((*(char *)(in_ECX + 0x1c) == '\0') &&
     (FUN_006d1e44(param_1), *(char *)(in_ECX + 0x1c) == '\0')) {
    uVar5 = 0;
  }
  else {
    if (param_3 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_4c,"Engine\\BoneAnimation\\Skin.cpp");
      iVar6 = FUN_006018db(4,local_4c,0x10b,local_68);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                      "not supported");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    }
    else {
      piVar3 = (int *)param_3[1];
      piVar4 = (int *)param_3[2];
      local_8 = piVar4;
      uVar5 = thunk_FUN_0047360f();
      FUN_00636d66(uVar5);
      param_3 = piVar3;
      if (piVar3 == piVar4) {
        return 0;
      }
    }
    pfVar8 = *(float **)(param_2 + 4);
    if (param_4 == '\0') {
      if (param_3 != local_8) {
        do {
          iVar6 = *param_3 * 0x1c + 0xc + *(int *)(in_ECX + 0x44);
          iVar7 = FUN_0063137b();
          if (iVar7 == 1) {
            thunk_FUN_0046e39e(*(int *)(iVar6 + 4) + 6,pfVar8);
          }
          else {
            local_24 = 0;
            local_20 = 0;
            local_1c = 0;
            *pfVar8 = 0.0;
            pfVar8[1] = 0.0;
            pfVar8[2] = 0.0;
            param_2 = FUN_0063137b();
            if (-1 < param_2 + -1) {
              iVar7 = (param_2 + -1) * 0x12;
              do {
                local_14 = 0.0;
                local_10 = 0.0;
                iVar1 = iVar7 + *(int *)(iVar6 + 4);
                local_c = 0.0;
                thunk_FUN_0046e39e(iVar1 + 6,&local_14);
                iVar7 = iVar7 + -0x12;
                param_2 = param_2 + -1;
                fVar2 = *(float *)(iVar1 + 2);
                local_2c = local_10 * fVar2;
                local_28 = local_c * fVar2;
                *pfVar8 = local_14 * fVar2 + *pfVar8;
                pfVar8[1] = local_2c + pfVar8[1];
                pfVar8[2] = local_28 + pfVar8[2];
              } while (param_2 != 0);
            }
          }
          param_3 = param_3 + 1;
          pfVar8 = pfVar8 + 3;
          in_ECX = local_18;
        } while (param_3 != local_8);
      }
    }
    else {
      for (; param_3 != local_8; param_3 = param_3 + 1) {
        thunk_FUN_0046e39e(*(int *)(*param_3 * 0x1c + *(int *)(in_ECX + 0x44) + 0x10) + 6,pfVar8);
        pfVar8 = pfVar8 + 3;
      }
    }
    uVar5 = 1;
  }
  return uVar5;
}


