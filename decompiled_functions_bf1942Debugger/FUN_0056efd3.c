/*
 * Program: BF1942_r.exe
 * Function: FUN_0056efd3
 * Entry: 0056efd3
 * Naming: address-based
 */


void FUN_0056efd3(float param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  int *in_ECX;
  float fVar7;
  float10 fVar8;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(char *)((int)in_ECX + 0x26d) != '\0') {
    return;
  }
  FUN_005ac9f1(param_1);
  fVar7 = (float)in_ECX[0x13];
  local_8 = -1;
  local_18 = fVar7;
  piVar2 = (int *)(**(code **)(*in_ECX + 0x24))(0xc4a4,0xc4a4);
  local_14 = piVar2;
  if (piVar2 != (int *)0x0) {
    local_10 = -1;
    local_c = 0;
    if (param_1 < 0.0 != (param_1 == 0.0)) {
      fVar8 = (float10)(**(code **)(*piVar2 + 0x14))();
      local_18 = (float)fVar8;
      fVar8 = (float10)(**(code **)(*piVar2 + 0x1c))();
      if (fVar8 == (float10)local_18) {
        return;
      }
      if (0.0 <= param_1) {
        return;
      }
      if (in_ECX[0x44] == 0) {
        return;
      }
      if ((int *)in_ECX[0x152] == (int *)0x0) {
        return;
      }
      (**(code **)(*(int *)in_ECX[0x152] + 8))(0,in_ECX[0x44],0x16);
      return;
    }
    if (((int *)in_ECX[0x17] != (int *)0x0) &&
       (piVar3 = (int *)(**(code **)(*(int *)in_ECX[0x17] + 8))(0x281f41ff), piVar3 != (int *)0x0))
    {
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x38))(&local_10);
      local_24 = *pfVar4;
      local_20 = pfVar4[1];
      local_1c = pfVar4[2];
      fVar7 = local_18;
      piVar2 = local_14;
      if (-1 < local_10) {
        iVar5 = (**(code **)(*in_ECX + 0x3c))();
        local_30 = *(float *)(iVar5 + 0x20);
        local_2c = *(float *)(iVar5 + 0x24);
        local_28 = *(float *)(iVar5 + 0x28);
        thunk_FUN_0042be2c();
        fVar7 = local_18;
        piVar2 = local_14;
        if (0.0 < local_2c * local_20 + local_30 * local_24 + local_28 * local_1c) {
          local_c = 1;
        }
      }
    }
    if (in_ECX[0xfe] != 0) {
      FUN_005dd7b0();
    }
    cVar1 = (**(code **)(*piVar2 + 200))();
    if (cVar1 == '\0') {
      if ((in_ECX[0x44] != 0) && ((int *)in_ECX[0x152] != (int *)0x0)) {
        (**(code **)(*(int *)in_ECX[0x152] + 8))(0,in_ECX[0x44],0x13);
      }
      FUN_006afe01(*(undefined4 *)(in_ECX[0x13] + 0x2ac));
      iVar5 = FUN_006ae542();
      if (iVar5 == *(int *)((int)fVar7 + 0x29c)) {
        return;
      }
      if (iVar5 == *(int *)((int)fVar7 + 0x2a0)) {
        return;
      }
      iVar5 = FUN_0056a08c();
      if (iVar5 == 0) {
        local_8 = *(int *)((int)fVar7 + 0x2d0 + local_c * 4);
      }
      else if (iVar5 == 1) {
        local_8 = *(int *)((int)fVar7 + 0x2c0 + local_c * 4);
      }
      else if (iVar5 == 2) {
        local_8 = *(int *)((int)fVar7 + 0x2b4);
      }
    }
    else {
      FUN_006afe01(*(undefined4 *)(in_ECX[0x13] + 0x2b0));
      piVar2 = (int *)(**(code **)(in_ECX[0x47] + 0x14))(in_ECX[0xfa]);
      if (piVar2 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(0xc49c);
        (**(code **)(*piVar2 + 0x28))();
      }
      *(undefined1 *)((int)in_ECX + 0x26d) = 1;
      (**(code **)(*in_ECX + 0xd4))();
      if (in_ECX[0x14] != 0) {
        pcVar9 = "Ub_DieInVehicle";
LAB_0056f18a:
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_4c,pcVar9);
        FUN_0056a9c7(1,local_4c,1);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
        return;
      }
      if ((*(byte *)((int)in_ECX + 0x416) & 0x10) == 0) {
        uVar6 = FUN_006afde3();
        if ((uVar6 & 8) != 0) {
          FUN_00568d46(0,*(undefined4 *)((int)fVar7 + 0x308));
          iVar5 = *(int *)((int)fVar7 + 0x30c);
          goto LAB_0056f303;
        }
        iVar5 = FUN_006ae542();
        if (iVar5 == *(int *)((int)fVar7 + 0x294)) {
          FUN_0056ab11(0);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_4c,"Lb_DieHitGround");
          FUN_0056a9c7(0,local_4c,1);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
          pcVar9 = "Ub_DieHitGround";
          goto LAB_0056f18a;
        }
        iVar5 = FUN_0056a08c();
        if (iVar5 == 0) {
          if (local_10 == *(int *)((int)fVar7 + 0x340)) {
            FUN_00568d46(0,*(undefined4 *)((int)fVar7 + 0x318));
            iVar5 = *(int *)((int)fVar7 + 0x31c);
            goto LAB_0056f303;
          }
          uVar6 = rand();
          if ((uVar6 & 3) == 0) {
            FUN_00568d46(0,*(undefined4 *)((int)fVar7 + 0x310));
            iVar5 = *(int *)((int)fVar7 + 0x314);
            goto LAB_0056f303;
          }
          iVar5 = *(int *)((int)fVar7 + 0x2f0 + local_c * 4);
          local_8 = *(int *)((int)fVar7 + 0x2f8 + local_c * 4);
        }
        else if (iVar5 == 1) {
          iVar5 = *(int *)((int)fVar7 + 0x2e0 + local_c * 4);
          local_8 = *(int *)((int)fVar7 + 0x2e8 + local_c * 4);
        }
        else {
          if (iVar5 != 2) goto LAB_0056f2c9;
          iVar5 = *(int *)((int)fVar7 + 0x2d8);
          local_8 = *(int *)((int)fVar7 + 0x2dc);
        }
      }
      else {
        iVar5 = *(int *)((int)fVar7 + 0x300);
        local_8 = *(int *)((int)fVar7 + 0x304);
      }
      if (-1 < iVar5) {
        FUN_00568d46(0,iVar5);
      }
    }
  }
LAB_0056f2c9:
  iVar5 = 0;
  if (in_ECX[0xfa] != -1) {
    iVar5 = (**(code **)(in_ECX[0x47] + 0x14))(in_ECX[0xfa]);
  }
  if ((((char)in_ECX[0xa4] != '\0') && (iVar5 != 0)) && (cVar1 = FUN_005b2207(), cVar1 == '\0')) {
    return;
  }
  iVar5 = local_8;
  if (local_8 < 0) {
    return;
  }
LAB_0056f303:
  FUN_00568d46(1,iVar5);
  return;
}


