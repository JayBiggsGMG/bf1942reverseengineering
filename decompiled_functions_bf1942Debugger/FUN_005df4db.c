/*
 * Program: BF1942_r.exe
 * Function: FUN_005df4db
 * Entry: 005df4db
 * Naming: address-based
 */


void FUN_005df4db(float *param_1,float param_2)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  float *pfVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(int *)(in_ECX + 0x200) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,"Engine\\WorldObjTemplBase\\Camera.cpp");
    iVar2 = FUN_006018db(4,local_38,0x10e,local_54);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "trace buffer size 0.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  }
  while( true ) {
    if (*(undefined4 **)(in_ECX + 0x1fc) == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)**(undefined4 **)(in_ECX + 0x1fc);
    }
    if (((piVar3 == *(int **)(in_ECX + 0x1fc)) || ((int *)*piVar3 == *(int **)(in_ECX + 0x1fc))) ||
       (param_2 <= (float)((int *)*piVar3)[5])) break;
    FUN_005df3ce();
  }
  iVar2 = *piVar3;
  local_1c = (float)piVar3[2];
  local_18 = (float)piVar3[3];
  local_14 = (float)piVar3[4];
  if (iVar2 == *(int *)(in_ECX + 0x1fc)) {
    pfVar4 = &local_1c;
  }
  else {
    fVar1 = (param_2 - (float)piVar3[5]) / (*(float *)(iVar2 + 0x14) - (float)piVar3[5]);
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
    pfVar4 = &local_10;
    local_14 = 1.0 - fVar1;
    local_1c = (float)piVar3[2] * local_14;
    local_18 = (float)piVar3[3] * local_14;
    local_14 = (float)piVar3[4] * local_14;
    local_10 = local_1c + *(float *)(iVar2 + 8) * fVar1;
    local_c = local_18 + *(float *)(iVar2 + 0xc) * fVar1;
    local_8 = local_14 + fVar1 * *(float *)(iVar2 + 0x10);
  }
  *param_1 = *pfVar4;
  param_1[1] = pfVar4[1];
  param_1[2] = pfVar4[2];
  return;
}


