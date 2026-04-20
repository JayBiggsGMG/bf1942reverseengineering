/*
 * Program: BF1942_r.exe
 * Function: FUN_0056d984
 * Entry: 0056d984
 * Naming: address-based
 */


undefined1
FUN_0056d984(int *param_1,float *param_2,float *param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *in_ECX;
  float10 fVar8;
  double dVar9;
  char *pcVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  local_8 = in_ECX[0x13];
  if (param_6 == 99) {
    piVar3 = (int *)(**(code **)(*DAT_00c06104 + 8))();
    if (piVar3 != (int *)0x0) {
      local_14 = 0.0;
      local_10 = 0.0;
      local_c = 0.0;
      (**(code **)(*piVar3 + 0xf4))();
    }
    return 1;
  }
  if ((((int *)in_ECX[0x152] != (int *)0x0) && (*(char *)((int)in_ECX + 0x5d1) == '\0')) &&
     (0.65 < param_3[1])) {
    (**(code **)(*(int *)in_ECX[0x152] + 4))();
  }
  if (param_1 != (int *)0x0) {
    if (((int *)param_1[0x13] != (int *)0x0) &&
       (iVar4 = (**(code **)(*(int *)param_1[0x13] + 0xc))(), iVar4 == 0x94af)) {
      *(undefined1 *)(in_ECX + 0x174) = 1;
      (**(code **)(*param_1 + 0x98))(0,0);
      piVar3 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
      if (piVar3 == (int *)0x0) {
        return 0;
      }
      piVar5 = (int *)(**(code **)(*in_ECX + 0x24))(0xc4a4,0xc4a4);
      if (piVar5 == (int *)0x0) {
        return 0;
      }
      cVar1 = (**(code **)(*piVar5 + 300))(param_1);
      if (cVar1 != '\0') {
        return 0;
      }
      (**(code **)(*piVar5 + 0x120))(param_1);
      if (param_1[0x13] == 0) {
        return 0;
      }
      (**(code **)(*in_ECX + 0x34))();
      (**(code **)(*piVar3 + 0xf4))();
      return 0;
    }
    if (param_1 == (int *)in_ECX[0x176]) {
      return 1;
    }
    if (((in_ECX[0xfe] == 0) && (0xbf < param_6)) &&
       ((param_6 < 0xc4 &&
        (((int *)param_1[0x19] != (int *)0x0 &&
         (uVar6 = (**(code **)(*(int *)param_1[0x19] + 0x38))(), (uVar6 & 4) != 0)))))) {
      in_ECX[0xfe] = (int)param_1;
      in_ECX[0xfd] = param_6;
    }
  }
  if ((*(byte *)((int)in_ECX + 0x416) & 0x10) != 0) {
    param_2 = &local_14;
    local_14 = 0.0;
    local_10 = 0.0;
    local_c = 0.0;
  }
  uVar2 = FUN_005ad14f(param_1,param_2,param_3,param_4,param_5,param_6);
  if (((param_1 != (int *)0x0) && ((int *)param_1[0x13] != (int *)0x0)) &&
     (iVar4 = (**(code **)(*(int *)param_1[0x13] + 0xc))(), iVar4 == 0x9495)) {
    return 0;
  }
  iVar4 = in_ECX[0x19];
  if (((float)*(int *)(iVar4 + 0xa4) == 0.0) || ((float)in_ECX[0x101] < param_3[1])) {
    in_ECX[0x100] = (int)*param_3;
    in_ECX[0x101] = (int)param_3[1];
    in_ECX[0x102] = (int)param_3[2];
    *(bool *)(in_ECX + 0x103) = param_1 == (int *)0x0;
    *(int *)(iVar4 + 0x98) = in_ECX[0x100];
    *(int *)(iVar4 + 0x9c) = in_ECX[0x101];
    *(int *)(iVar4 + 0xa0) = in_ECX[0x102];
  }
  if ((0.1 < (float)in_ECX[0x101]) && (param_6 != 1)) {
    *(byte *)((int)in_ECX + 0x416) = *(byte *)((int)in_ECX + 0x416) | 0x40;
  }
  if ((float)in_ECX[0x16d] <= 0.0) {
    in_ECX[0x16c] = 0;
    if ((0.1 < (float)in_ECX[0x101]) && (param_1 != (int *)0x0)) {
      if ((param_1[0x1a] == 0) ||
         (cVar1 = (**(code **)(*(int *)param_1[0x18] + 0xe0))(), cVar1 == '\0')) {
        iVar4 = thunk_FUN_0046e067();
        if (*(int *)(iVar4 + 0x68) != 0) {
          iVar4 = thunk_FUN_0046e067();
          cVar1 = (**(code **)(**(int **)(iVar4 + 0x60) + 0xe0))();
          if (cVar1 != '\0') {
            iVar4 = thunk_FUN_0046e067();
            in_ECX[0x16c] = iVar4;
          }
        }
      }
      else {
        in_ECX[0x16c] = (int)param_1;
      }
      if (in_ECX[0x16c] != 0) {
        (**(code **)(**(int **)(in_ECX[0x16c] + 0x60) + 0x38))();
        fVar8 = (float10)thunk_FUN_00428c37();
        if (fVar8 < (float10)0.1) {
          in_ECX[0x16c] = 0;
        }
      }
    }
    if ((((in_ECX[0x16c] == 0) && (in_ECX[0xfe] != 0)) &&
        (uVar6 = FUN_006afde3(), (uVar6 & 0x10) != 0)) &&
       (iVar4 = thunk_FUN_0046e067(), *(int *)(iVar4 + 0x68) != 0)) {
      iVar4 = thunk_FUN_0046e067();
      cVar1 = (**(code **)(**(int **)(iVar4 + 0x60) + 0xe0))();
      if (cVar1 != '\0') {
        iVar4 = thunk_FUN_0046e067();
        in_ECX[0x16c] = iVar4;
      }
    }
  }
  else {
    in_ECX[0x16c] = (int)in_ECX;
  }
  if (*(char *)((int)in_ECX + 0x26d) == '\0') {
    iVar7 = FUN_006ae542();
    iVar4 = local_8;
    if ((iVar7 != *(int *)(local_8 + 0x29c)) && (iVar7 != *(int *)(local_8 + 0x2a0))) {
      return uVar2;
    }
    if (((int *)in_ECX[0x106] == (int *)0x0) ||
       (cVar1 = (**(code **)(*(int *)in_ECX[0x106] + 0x58))(), cVar1 == '\0')) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"Lb_Stand");
      FUN_0056a9c7(0,local_30,1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      pcVar10 = "Ub_StandAim";
    }
    else if (iVar7 == *(int *)(iVar4 + 0x29c)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"Lb_ExplosionLandFrontSurvive");
      FUN_0056a9c7(0,local_30,1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      pcVar10 = "Ub_ExplosionLandFrontSurvive";
    }
    else {
      if (iVar7 != *(int *)(iVar4 + 0x2a0)) {
        return uVar2;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"Lb_ExplosionLandBackSurvive");
      FUN_0056a9c7(0,local_30,1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      pcVar10 = "Ub_ExplosionLandBackSurvive";
    }
  }
  else if (0.3 < param_3[1]) {
    iVar4 = FUN_006ae542();
    if (iVar4 == *(int *)(local_8 + 0x29c)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"Lb_ExplosionLandFront");
      FUN_0056a9c7(0,local_30,1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      pcVar10 = "Ub_ExplosionLandFront";
    }
    else {
      if (iVar4 != *(int *)(local_8 + 0x2a0)) {
        return uVar2;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"Lb_ExplosionLandBack");
      FUN_0056a9c7(0,local_30,1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      pcVar10 = "Ub_ExplosionLandBack";
    }
  }
  else {
    dVar9 = fabs((double)param_3[1]);
    if (0.10000000149011612 <= dVar9) {
      return uVar2;
    }
    iVar4 = FUN_006ae542();
    iVar7 = (**(code **)(*in_ECX + 0x3c))();
    local_14 = *(float *)(iVar7 + 0x20);
    local_10 = *(float *)(iVar7 + 0x24);
    local_c = *(float *)(iVar7 + 0x28);
    if (local_14 * *param_3 + local_10 * param_3[1] + local_c * param_3[2] <= 0.0) {
      if (iVar4 != *(int *)(local_8 + 0x29c)) {
        return uVar2;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"Lb_ExplosionBounceFront");
      FUN_0056a9c7(0,local_30,1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      pcVar10 = "Ub_ExplosionBounceFront";
    }
    else {
      if (iVar4 != *(int *)(local_8 + 0x2a0)) {
        return uVar2;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"Lb_ExplosionBounceBack");
      FUN_0056a9c7(0,local_30,1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      pcVar10 = "Ub_ExplosionBounceBack";
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,pcVar10);
  FUN_0056a9c7(1,local_30,1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  return uVar2;
}


