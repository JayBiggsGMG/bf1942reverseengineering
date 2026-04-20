/*
 * Program: BF1942_r.exe
 * Function: FUN_006b0f00
 * Entry: 006b0f00
 * Naming: address-based
 */


undefined1 FUN_006b0f00(float param_1,uint param_2,undefined4 param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  float *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  float *pfVar8;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  uint local_c;
  undefined1 local_5;
  
  if ((((DAT_00c7474c == 0) || (fVar5 = in_ECX[8], (int)fVar5 < 0)) ||
      (iVar2 = FUN_006af71c(fVar5), iVar2 == 0)) ||
     ((fVar1 = in_ECX[9], fVar5 == fVar1 && (*(char *)(iVar2 + 4) != '\0')))) {
    return 0;
  }
  local_5 = 0;
  if ((fVar5 == fVar1) && (in_ECX[0xb] != 0.0)) {
    in_ECX[0xc] = *(float *)((int)in_ECX[0xb] + 4) * *in_ECX * param_1 + in_ECX[0xc];
    fVar5 = param_1 * *(float *)(iVar2 + 0x34) + in_ECX[0xd];
    in_ECX[0xd] = fVar5;
    if (1.0 <= fVar5) {
      in_ECX[0xe] = 0.0;
      in_ECX[0xd] = 1.0;
    }
    else if (in_ECX[0xe] != 0.0) {
      in_ECX[0xf] = param_1 * *(float *)((int)in_ECX[0xe] + 4) + in_ECX[0xf];
    }
  }
  else {
    if ((in_ECX[8] != fVar1) &&
       (local_5 = *(undefined1 *)(iVar2 + 4), *(char *)(DAT_00c7474c + 0x10) != '\0')) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
      iVar3 = FUN_006018db(2,local_28,0x5b4,local_44);
      pcVar9 = " ";
      pfVar8 = in_ECX;
      pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "set new state: ");
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,pfVar8);
      std::operator<<(pbVar6,pcVar9);
      FUN_005685b7();
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
    in_ECX[9] = in_ECX[8];
    local_c = rand();
    local_c = local_c & 3;
    in_ECX[10] = (float)local_c + 4.0;
    if (param_2 == 0x3a) {
      param_2 = 1;
      iVar3 = FUN_006ae605();
      if (iVar3 == 1) {
        param_2 = 0;
      }
    }
    uVar4 = FUN_006ae605();
    if (param_2 < uVar4) {
      fVar5 = (float)(*(int *)(iVar2 + 0x150) + param_2 * 0xc);
      in_ECX[0xb] = fVar5;
      if ((in_ECX[0xe] != 0.0) && (fVar5 != 0.0)) {
        in_ECX[0xe] = 0.0;
      }
      in_ECX[0xd] = 0.0;
      if (1000.0 < *(float *)(iVar2 + 0x34)) {
        in_ECX[0xd] = 1.0;
      }
    }
    else {
      in_ECX[0xb] = 0.0;
      in_ECX[0xe] = 0.0;
      in_ECX[0xc] = 100.0;
    }
    fVar5 = in_ECX[0xb];
    if (fVar5 != 0.0) {
      if (*(char *)((int)fVar5 + 8) == '\0') {
        if (*(float *)((int)fVar5 + 4) < 0.0) {
          fVar5 = 1.0;
        }
        else {
          fVar5 = 0.0;
        }
      }
      else {
        if (*(char *)(iVar2 + 10) == '\0') {
          if (0.0 < in_ECX[0x10]) {
            in_ECX[0xc] = in_ECX[0x10];
          }
          goto LAB_006b113a;
        }
        local_c = rand();
        local_c = local_c & 0xff;
        fVar5 = (float)local_c * 0.003921569;
      }
      in_ECX[0xc] = fVar5;
    }
  }
LAB_006b113a:
  in_ECX[10] = in_ECX[10] - param_1;
  fVar5 = (float)FUN_006b0b69(in_ECX[0xc],param_3);
  if (((fVar5 == 9.18341e-41) || (fVar5 == -NAN)) &&
     (fVar5 = in_ECX[7], *(char *)(DAT_00c7474c + 0x10) != '\0')) {
    local_c = FUN_006af71c(fVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
    iVar2 = FUN_006018db(2,local_44,0x60e,local_28);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (local_c + 0x130);
    pcVar9 = " newState:";
    pfVar8 = in_ECX;
    pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "goto fallback state: ");
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,pfVar8);
    pbVar6 = std::operator<<(pbVar6,pcVar9);
    std::operator<<(pbVar6,pbVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  if (((-1 < (int)fVar5) && (fVar5 != in_ECX[8])) && (FUN_006afe01(fVar5), fVar5 != in_ECX[7])) {
    FUN_006b0f00(param_1,param_2,param_3);
  }
  return local_5;
}


