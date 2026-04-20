/*
 * Program: BF1942_r.exe
 * Function: FUN_00769902
 * Entry: 00769902
 * Naming: address-based
 */


uint FUN_00769902(undefined4 *param_1,int param_2,uint param_3,int *param_4,int param_5)

{
  int *piVar1;
  char cVar2;
  uint in_EAX;
  int iVar3;
  uint extraout_EAX;
  uint extraout_EAX_00;
  int *piVar4;
  undefined4 uVar5;
  uint extraout_EAX_01;
  uint uVar6;
  int iVar7;
  int *in_ECX;
  int iVar8;
  undefined4 *puVar9;
  char *pcVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_5 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"mode == TLMWrite");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"Engine\\RendPCDX8\\PCDX8Texture3D.cpp");
    iVar3 = FUN_006018db(3,local_30,0x95,local_4c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "Reading texture data currently not supported!!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    in_EAX = extraout_EAX;
  }
  if (param_1 != (undefined4 *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"lockVolume==0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"Engine\\RendPCDX8\\PCDX8Texture3D.cpp");
    FUN_006018db(3,local_4c,0x97,local_30);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    in_EAX = extraout_EAX_00;
  }
  if ((char)in_ECX[0x15] == '\0') {
    return in_EAX & 0xffffff00;
  }
  if (in_ECX[0x26] == 0) {
LAB_00769a11:
    param_5._3_1_ = 1;
    in_ECX[10] = param_2;
    cVar2 = FUN_0073bb4b(param_2,in_ECX[0xb]);
    if (cVar2 == '\0') {
      piVar4 = (int *)FUN_0073aa9d();
      uVar5 = FUN_0073ba85(in_ECX[0xb]);
      cVar2 = (**(code **)(*piVar4 + 0x10))(in_ECX[10],uVar5);
      if (cVar2 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_4c,"Engine\\RendPCDX8\\PCDX8Texture3D.cpp");
        iVar3 = FUN_006018db(2,local_4c,0xb5,local_30);
        pcVar10 = "Texture could not be locked, format conversion not supported.";
      }
      else {
        if ((*(byte *)(in_ECX + 0xc) & 2) == 0) goto LAB_00769aff;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_4c,"Engine\\RendPCDX8\\PCDX8Texture3D.cpp");
        iVar3 = FUN_006018db(2,local_4c,0xba,local_30);
        pcVar10 = "Dynamic texture could not be locked, format conversion not supported.";
      }
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pcVar10);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      uVar6 = extraout_EAX_01;
    }
    else {
      param_5._3_1_ = 0;
LAB_00769aff:
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      uVar6 = (**(code **)(*in_ECX + 0x40))(param_3,param_1,&local_10);
      if (((char)uVar6 != '\0') && (param_3 < (uint)in_ECX[0xe])) {
        iVar3 = FUN_00769763(param_3);
        iVar7 = FUN_00769776(param_3);
        local_14 = FUN_00769789(param_3);
        iVar8 = param_3 * 0x38;
        *(undefined4 *)(iVar8 + in_ECX[0x26]) = local_10;
        *(undefined4 *)(in_ECX[0x26] + 4 + iVar8) = local_c;
        *(undefined4 *)(in_ECX[0x26] + 8 + iVar8) = local_8;
        uVar5 = thunk_FUN_00494ed3((uint)(in_ECX[0x13] * local_14 * iVar7 * iVar3) >> 3);
        *(undefined4 *)(in_ECX[0x26] + 0xc + iVar8) = uVar5;
        *(uint *)(in_ECX[0x26] + 0x10 + iVar8) = (uint)(in_ECX[0x13] * iVar3) >> 3;
        *(uint *)(in_ECX[0x26] + 0x14 + iVar8) = (uint)(in_ECX[0x13] * iVar7 * iVar3) >> 3;
        if (param_1 == (undefined4 *)0x0) {
          *(undefined4 *)(in_ECX[0x26] + 0x18 + iVar8) = 0;
          *(undefined4 *)(in_ECX[0x26] + 0x1c + iVar8) = 0;
          *(int *)(in_ECX[0x26] + 0x24 + iVar8) = iVar7;
          *(int *)(in_ECX[0x26] + 0x20 + iVar8) = iVar3;
          *(undefined4 *)(in_ECX[0x26] + 0x28 + iVar8) = 0;
          *(int *)(in_ECX[0x26] + 0x2c + iVar8) = local_14;
        }
        else {
          puVar9 = (undefined4 *)(in_ECX[0x26] + 0x18 + iVar8);
          for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar9 = *param_1;
            param_1 = param_1 + 1;
            puVar9 = puVar9 + 1;
          }
        }
        *(undefined1 *)(in_ECX[0x26] + 0x34 + iVar8) = param_5._3_1_;
        piVar4 = (int *)in_ECX[0x26];
        piVar1 = piVar4 + param_3 * 0xe + 3;
        *param_4 = *piVar1;
        param_4[1] = piVar1[1];
        param_4[2] = piVar1[2];
        goto LAB_00769c35;
      }
    }
    uVar6 = uVar6 & 0xffffff00;
  }
  else {
    piVar4 = (int *)(param_3 * 0x38 + 0xc + in_ECX[0x26]);
    if (*piVar4 == 0) goto LAB_00769a11;
    *param_4 = *piVar4;
    param_4[1] = piVar4[1];
    param_4[2] = piVar4[2];
    piVar4 = (int *)(in_ECX[0x26] + 0x30 + param_3 * 0x38);
    *piVar4 = *piVar4 + 1;
LAB_00769c35:
    uVar6 = CONCAT31((int3)((uint)piVar4 >> 8),1);
  }
  return uVar6;
}


