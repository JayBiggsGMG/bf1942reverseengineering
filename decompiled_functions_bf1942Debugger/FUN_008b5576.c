/*
 * Program: BF1942_r.exe
 * Function: FUN_008b5576
 * Entry: 008b5576
 * Naming: address-based
 */


undefined4 FUN_008b5576(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  float *pfVar4;
  int iVar5;
  float *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  float *in_EDX;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  pfVar4 = param_2;
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar5 = DAT_00d238e8 * 4;
  *(undefined4 *)(&DAT_00d238a8 + iVar5) = 0x203;
  *(char **)(&DAT_00d238c8 + iVar5) = "AIPlanInterpreter\\ControlFunctions.cpp";
  if (*param_2 <= *in_EDX) {
    if (*in_EDX == *param_2) {
      bVar3 = false;
      if (*param_1 <= *in_ECX) {
        fVar1 = *in_ECX;
      }
      else {
        fVar1 = *param_1;
      }
      fVar2 = *param_2;
      goto LAB_008b5710;
    }
    if (*in_ECX <= *param_2) {
      fVar1 = *in_ECX;
      if (*in_ECX != *param_2) {
        if (fVar1 < *param_1) {
          fVar1 = *param_1;
          fVar2 = *param_2;
          if (param_2[1] <= in_EDX[1]) {
            param_2 = (float *)in_ECX[1];
          }
          else {
            param_2 = (float *)in_EDX[1];
          }
          goto LAB_008b5700;
        }
        fVar1 = *in_ECX;
      }
      fVar2 = *param_2;
      goto LAB_008b570e;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AIPlanInterpreter\\ControlFunctions.cpp");
    iVar5 = FUN_006018db(0,local_20,0x24e,local_3c);
    pcVar6 = "Intersect2";
  }
  else {
    if (*in_EDX < *param_1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AIPlanInterpreter\\ControlFunctions.cpp");
      iVar5 = FUN_006018db(0,local_3c,0x210,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                      "Intersect1");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      this = local_20;
      goto LAB_008b586c;
    }
    if ((*in_EDX == *param_1) || (*in_ECX < *param_1)) {
      fVar1 = *param_1;
      fVar2 = *in_EDX;
LAB_008b570e:
      bVar3 = false;
    }
    else {
      fVar1 = *in_ECX;
      fVar2 = *in_EDX;
      if (in_EDX[1] <= param_2[1]) {
        param_2 = (float *)param_1[1];
      }
      else {
        param_2 = (float *)param_2[1];
      }
LAB_008b5700:
      bVar3 = true;
    }
LAB_008b5710:
    *param_3 = fVar1;
    *param_4 = fVar2;
    if (bVar3) {
      param_3[1] = (float)param_2;
      param_4[1] = (float)param_2;
      return 1;
    }
    if (pfVar4[1] <= in_EDX[1]) {
      if (in_EDX[1] == pfVar4[1]) {
        bVar3 = false;
        if (param_1[1] <= in_ECX[1]) {
          fVar1 = in_ECX[1];
        }
        else {
          fVar1 = param_1[1];
        }
        fVar2 = pfVar4[1];
        goto LAB_008b58b6;
      }
      if (in_ECX[1] <= pfVar4[1]) {
        fVar1 = in_ECX[1];
        if (in_ECX[1] != pfVar4[1]) {
          if (fVar1 < param_1[1]) {
            fVar1 = param_1[1];
            fVar2 = pfVar4[1];
            if (*pfVar4 <= *in_EDX) {
              param_2 = (float *)*in_ECX;
            }
            else {
              param_2 = (float *)*in_EDX;
            }
            goto LAB_008b58a5;
          }
          fVar1 = in_ECX[1];
        }
        fVar2 = pfVar4[1];
        goto LAB_008b58b4;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"AIPlanInterpreter\\ControlFunctions.cpp");
      iVar5 = FUN_006018db(0,local_20,0x2c2,local_3c);
      pcVar6 = "Intersect4";
    }
    else {
      if (param_1[1] <= in_EDX[1]) {
        if ((in_EDX[1] != param_1[1]) && (param_1[1] <= in_ECX[1])) {
          fVar1 = in_ECX[1];
          fVar2 = in_EDX[1];
          if (*in_EDX <= *pfVar4) {
            param_2 = (float *)*param_1;
          }
          else {
            param_2 = (float *)*pfVar4;
          }
LAB_008b58a5:
          bVar3 = true;
          goto LAB_008b58b6;
        }
        fVar1 = param_1[1];
        fVar2 = in_EDX[1];
LAB_008b58b4:
        bVar3 = false;
LAB_008b58b6:
        param_3[1] = fVar1;
        param_4[1] = fVar2;
        if (bVar3) {
          *param_3 = (float)param_2;
          *param_4 = (float)param_2;
        }
        return 1;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"AIPlanInterpreter\\ControlFunctions.cpp");
      iVar5 = FUN_006018db(0,local_20,0x284,local_3c);
      pcVar6 = "Intersect3";
    }
  }
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),pcVar6);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  this = local_3c;
LAB_008b586c:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  return 0;
}


