/*
 * Program: BF1942_r.exe
 * Function: FUN_009060a5
 * Entry: 009060a5
 * Naming: address-based
 */


void FUN_009060a5(int *param_1,int *param_2,undefined4 param_3,float *param_4,undefined4 param_5)

{
  float fVar1;
  int *piVar2;
  float *pfVar3;
  char cVar4;
  int iVar5;
  int in_ECX;
  float10 fVar6;
  undefined1 local_f0 [140];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [8];
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  float local_8;
  
  pfVar3 = param_4;
  piVar2 = param_1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_48,"BfMeme\\Style.cpp");
  iVar5 = FUN_006018db(4,local_48,0x164,local_64);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                  "TL: Who/Where/Why uses this??");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
  fVar1 = *param_4;
  local_8 = param_4[1];
  local_18 = fVar1 + param_4[2];
  local_14 = local_8 + param_4[3];
  fVar6 = (float10)(**(code **)(*param_1 + 0x7c))(*(undefined4 *)(in_ECX + 4));
  local_30 = param_4[4];
  local_10 = (float)fVar6;
  local_c = 0;
  local_8 = (float)(fVar6 + (float10)local_8);
  param_4 = (float *)fVar1;
  do {
    param_1 = (int *)(**(code **)(*param_2 + 0x60))(piVar2,param_3,local_c);
    if (param_1 == (int *)0x0) {
      return;
    }
    if (param_1 == (int *)0xa) {
      param_1 = (int *)0x20;
    }
    if (param_1 != (int *)0xd) {
      (**(code **)(*piVar2 + 0x74))(param_1,*(undefined4 *)(in_ECX + 4),&local_2c);
      fVar1 = local_2c + (float)param_4;
      local_38 = local_28;
      local_34 = local_20;
      local_3c = local_8 - local_1c;
      local_40 = fVar1;
      thunk_FUN_004aa967(&local_40,param_5);
      cVar4 = FUN_00900f99(piVar2,param_1,*(undefined4 *)(in_ECX + 4),local_c,local_f0);
      if (cVar4 == '\0') {
        return;
      }
      param_4 = (float *)(local_24 + local_28 + fVar1);
      if (local_18 <= (float)param_4) {
        param_4 = (float *)*pfVar3;
        local_8 = local_10 + local_8;
        if (local_14 <= local_8) {
          return;
        }
      }
    }
    local_c = local_c + 1;
  } while( true );
}


