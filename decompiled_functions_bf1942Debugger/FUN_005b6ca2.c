/*
 * Program: BF1942_r.exe
 * Function: FUN_005b6ca2
 * Entry: 005b6ca2
 * Naming: address-based
 */


void FUN_005b6ca2(undefined4 param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar3 = (**(code **)(*in_ECX + 0x18))();
  if ((iVar3 == 0) || (*(char *)((int)in_ECX + 0x91) == '\0')) {
    local_28 = 0.0;
    local_24 = 0.0;
    local_20 = 0.0;
    fVar1 = (float)in_ECX[0x19];
    local_18 = fVar1 * (float)in_ECX[0x11];
    local_14 = fVar1 * (float)in_ECX[0x12];
    local_10 = fVar1 * (float)in_ECX[0x10] + *param_2;
    local_c = local_18 + param_2[1];
    local_8 = local_14 + param_2[2];
    piVar4 = (int *)thunk_FUN_004919c3(&local_1c,(float)in_ECX[0x19] + 1.0);
    iVar3 = piVar4[2];
    iVar2 = *piVar4;
    in_ECX[0x11] = piVar4[1];
    in_ECX[0x10] = iVar2;
    pfVar5 = &local_1c;
    in_ECX[0x12] = iVar3;
    (**(code **)(*in_ECX + 0x2c))(pfVar5,param_1);
    pfVar5 = (float *)thunk_FUN_0046e4f4(pfVar5,param_1);
    local_c = pfVar5[1];
    local_10 = *pfVar5;
    local_8 = pfVar5[2];
    thunk_FUN_0042ae15(&local_10,param_2);
    fVar1 = (float)in_ECX[0x19];
    local_c = fVar1 * (float)in_ECX[0x14];
    local_8 = fVar1 * (float)in_ECX[0x15];
    local_1c = fVar1 * (float)in_ECX[0x13] + local_28;
    local_18 = local_c + local_24;
    local_14 = local_8 + local_20;
    piVar4 = (int *)thunk_FUN_004919c3(&local_10,(float)in_ECX[0x19] + 1.0);
    iVar3 = piVar4[2];
    iVar2 = *piVar4;
    in_ECX[0x14] = piVar4[1];
    in_ECX[0x13] = iVar2;
    in_ECX[0x15] = iVar3;
    in_ECX[0x19] = (int)((float)in_ECX[0x19] + 1.0);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"Engine\\WorldPhysics\\PhysicsNode.cpp");
    iVar3 = FUN_006018db(4,local_44,0x2a5,local_60);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "addFriction only works on rootParents.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
  }
  return;
}


