/*
 * Program: BF1942_r.exe
 * Function: FUN_00522965
 * Entry: 00522965
 * Naming: address-based
 */


undefined4 FUN_00522965(int *param_1,char param_2,undefined4 param_3)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [32];
  float local_14;
  float local_10;
  int *local_c;
  int *local_8;
  
  local_8 = in_ECX;
  piVar3 = (int *)(**(code **)(*param_1 + 0x38))();
  local_c = piVar3;
  if ((piVar3 != (int *)0x0) && (cVar2 = (**(code **)(*param_1 + 0x50))(), cVar2 == '\0')) {
    FUN_00521452();
  }
  param_1[0x28] = piVar3[0x12];
  piVar4 = (int *)thunk_FUN_004202ba();
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  if ((param_1 == (int *)in_ECX[0x5c]) && (cVar2 = (**(code **)(*piVar4 + 0x68))(), cVar2 == '\x01')
     ) {
    (**(code **)(*in_ECX + 0x9c))(0xffffffff);
  }
  if (param_2 == '\0') {
    (**(code **)(*piVar4 + 0x24))(param_3);
    iVar5 = piVar4[-0x34];
    if ((iVar5 != 0) && (fVar1 = *(float *)(iVar5 + 0x37c), in_ECX[0x9b] = (int)fVar1, 0.0 < fVar1))
    {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x3c))();
      piVar4 = in_ECX + 0x9c;
      for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *piVar4 = *piVar3;
        piVar3 = piVar3 + 1;
        piVar4 = piVar4 + 1;
      }
      fVar1 = *(float *)(iVar5 + 0x378);
      local_14 = fVar1 * (float)local_8[0xa5];
      local_10 = fVar1 * (float)local_8[0xa6];
      local_8[0xa8] = (int)((float)local_8[0xa8] - fVar1 * (float)local_8[0xa4]);
      local_8[0xa9] = (int)((float)local_8[0xa9] - local_14);
      local_8[0xaa] = (int)((float)local_8[0xaa] - local_10);
      piVar3 = local_c;
      in_ECX = local_8;
    }
  }
  else {
    (**(code **)(*piVar4 + 0x28))();
  }
  piVar4 = (int *)in_ECX[0x5c];
  if (piVar4 != (int *)0x0) {
    if (param_1 != piVar4) {
      (**(code **)(*piVar4 + 0x38))();
      iVar5 = FUN_0057b6bd();
      iVar6 = FUN_0057b6bd();
      piVar3 = local_c;
      if (iVar5 != iVar6) goto LAB_00522ac0;
    }
    FUN_007ac72f(piVar3,param_1 == (int *)in_ECX[0x5c]);
  }
LAB_00522ac0:
  cVar2 = (**(code **)(*param_1 + 0x50))();
  if (cVar2 == '\0') {
    iVar5 = (**(code **)(*param_1 + 0x38))();
    if (iVar5 != 0) {
      (**(code **)(*param_1 + 0x38))();
      FUN_005214ac();
      (**(code **)(*param_1 + 0x38))();
      FUN_00521594();
    }
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_50,"BFMultiPlayer\\ClientGameLogic.cpp");
    iVar5 = FUN_006018db(2,local_50,0x1d9,local_34);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                    "GameClient::exitVehicle hiding player");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    iVar5 = (**(code **)(*param_1 + 0x38))();
    if (iVar5 != 0) {
      iVar5 = (**(code **)(*param_1 + 0x38))();
      if ((*(int *)(iVar5 + 0x68) != 0) && (*(char *)(*(int *)(iVar5 + 0x68) + 0xc) == '\0')) {
        (**(code **)(*param_1 + 0x38))();
        FUN_005212ce();
      }
    }
  }
  iVar5 = (**(code **)(*param_1 + 0x38))();
  if (iVar5 != 0) {
    iVar5 = (**(code **)(*param_1 + 0x38))();
    *(undefined4 *)(iVar5 + 0x3c) = 0x48e7cae0;
  }
  return 1;
}


