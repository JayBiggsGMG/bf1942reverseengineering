/*
 * Program: BF1942_r.exe
 * Function: FUN_005ebde4
 * Entry: 005ebde4
 * Naming: address-based
 */


void FUN_005ebde4(float *param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  int iVar6;
  float10 fVar7;
  char *pcVar8;
  char *pcVar9;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_c;
  float local_8;
  
  if (*(uint *)(in_ECX + 0x18) < 0x80) {
    uVar3 = FUN_005ebb36();
    FUN_005eba62(*(undefined4 *)(in_ECX + 0x14),uVar3);
    iVar6 = *(int *)(*(int *)(in_ECX + 0x14) + 4);
  }
  else {
    iVar6 = 0;
    if (*(int **)(in_ECX + 0x14) != (int *)0x0) {
      iVar6 = **(int **)(in_ECX + 0x14);
    }
  }
  local_1c = 0.0;
  local_18 = 1.0;
  *(undefined4 *)(iVar6 + 0x68) = param_3;
  local_14 = 0.0;
  local_28 = 0.0;
  local_24 = 0.0;
  local_20 = 0.0;
  thunk_FUN_0042ae15(&local_1c,param_2);
  local_1c = 0.0;
  local_18 = 0.0;
  local_14 = 0.0;
  thunk_FUN_0042ae15(param_2,&local_28);
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  *(float *)(iVar6 + 8) = local_1c + *param_1 + local_28;
  *(float *)(iVar6 + 0xc) = local_18 + fVar1 + local_24;
  *(float *)(iVar6 + 0x10) = local_14 + fVar2 + local_20;
  *(undefined4 *)(iVar6 + 0x18) = 0;
  *(undefined4 *)(iVar6 + 0x1c) = 0;
  *(undefined4 *)(iVar6 + 0x14) = 0xffffffff;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  *(float *)(iVar6 + 0x20) = (local_1c + *param_1) - local_28;
  *(float *)(iVar6 + 0x24) = (local_18 + fVar1) - local_24;
  *(float *)(iVar6 + 0x28) = (local_14 + fVar2) - local_20;
  *(undefined4 *)(iVar6 + 0x30) = 0;
  *(undefined4 *)(iVar6 + 0x34) = 0x3f800000;
  *(undefined4 *)(iVar6 + 0x2c) = 0xffffffff;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  *(float *)(iVar6 + 0x38) = (*param_1 - local_1c) - local_28;
  *(float *)(iVar6 + 0x40) = (fVar2 - local_14) - local_20;
  *(float *)(iVar6 + 0x3c) = (fVar1 - local_18) - local_24;
  *(undefined4 *)(iVar6 + 0x48) = 0x3f800000;
  *(undefined4 *)(iVar6 + 0x4c) = 0;
  *(undefined4 *)(iVar6 + 0x44) = 0xffffffff;
  local_c = local_18 + param_1[1];
  local_8 = (local_14 + param_1[2]) - local_20;
  *(float *)(iVar6 + 0x50) = (local_1c + *param_1) - local_28;
  *(float *)(iVar6 + 0x58) = local_8;
  *(float *)(iVar6 + 0x54) = local_c - local_24;
  *(undefined4 *)(iVar6 + 0x60) = 0x3f800000;
  *(undefined4 *)(iVar6 + 100) = 0x3f800000;
  *(undefined4 *)(iVar6 + 0x5c) = 0xffffffff;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_44,"Engine\\WorldObjTemplFx\\Decal.cpp");
  iVar4 = FUN_006018db(0,local_44,0x5d,local_60);
  pcVar9 = " right: ";
  pcVar8 = " top: ";
  p_Var10 = endl_exref;
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),"position: ")
  ;
  pbVar5 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
  std::operator<<(pbVar5,pcVar8);
  pbVar5 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
  std::operator<<(pbVar5,pcVar9);
  pbVar5 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var10);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
  fVar7 = (float10)FUN_00602944();
  *(float *)(iVar6 + 0x6c) = (float)fVar7;
  return;
}


