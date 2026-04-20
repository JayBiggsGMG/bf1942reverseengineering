/*
 * Program: BF1942_r.exe
 * Function: FUN_005fa0bd
 * Entry: 005fa0bd
 * Naming: address-based
 */


void FUN_005fa0bd(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  float local_3c;
  float fStack_38;
  float fStack_34;
  undefined1 local_30 [8];
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_0057bbd3(0x2000200);
  iVar4 = FUN_0057b6bd();
  if (*(int **)(iVar4 + 0x60) == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"Engine\\WorldPhysics\\ResponseManager.cpp");
    iVar4 = FUN_006018db(4,local_58,0x145,local_74);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                    "No physicsNodeComp!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
  }
  else {
    pfVar5 = (float *)(**(code **)(**(int **)(iVar4 + 0x60) + 0x38))();
    local_1c = param_2 * *pfVar5;
    local_18 = param_2 * pfVar5[1];
    local_14 = param_2 * pfVar5[2];
    local_10 = local_1c;
    local_c = local_18;
    local_8 = local_14;
    iVar4 = (**(code **)(*(int *)in_ECX[0x19] + 100))();
    if (iVar4 == 0xc42e) {
      pfVar5 = (float *)(**(code **)(*in_ECX + 0x34))();
      local_3c = *pfVar5 - local_10;
      fStack_38 = pfVar5[1] - local_c;
      fStack_34 = pfVar5[2] - local_8;
      local_28 = local_3c;
      local_24 = fStack_38;
      local_20 = fStack_34;
      (**(code **)(*DAT_00c285d4 + 0x30))(&local_3c,&local_10,&DAT_00c4cfc0,local_30,0);
    }
    else {
      fVar1 = local_8 * local_8;
      fVar3 = local_c * local_c;
      fVar2 = local_10 * local_10;
      local_1c = local_10 * 0.5;
      local_18 = local_c * 0.5;
      local_14 = local_8 * 0.5;
      pfVar5 = (float *)(**(code **)(*in_ECX + 0x34))();
      local_3c = *pfVar5 - local_1c;
      fStack_38 = pfVar5[1] - local_18;
      fStack_34 = pfVar5[2] - local_14;
      local_28 = local_3c;
      local_24 = fStack_38;
      local_20 = fStack_34;
      (**(code **)(*DAT_00c285d4 + 0x38))
                (&local_3c,(fVar2 + fVar3 + fVar1) * 0.25 + 1.0 + param_1,&DAT_00c4cfc0,local_30);
    }
  }
  if (DAT_00c4cfc4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = DAT_00c4cfc8 - DAT_00c4cfc4 >> 2;
  }
  DAT_00c1f600 = DAT_00c1f600 + iVar4;
  return;
}


