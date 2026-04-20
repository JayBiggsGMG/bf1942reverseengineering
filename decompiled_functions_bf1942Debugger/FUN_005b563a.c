/*
 * Program: BF1942_r.exe
 * Function: FUN_005b563a
 * Entry: 005b563a
 * Naming: address-based
 */


void FUN_005b563a(int param_1,int *param_2)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  int *in_ECX;
  undefined8 uVar9;
  undefined4 uVar10;
  
  iVar3 = in_ECX[0x13];
  if (((param_2 == (int *)0x0) || (cVar2 = (**(code **)(*param_2 + 0x50))(), cVar2 != '\0')) ||
     (cVar2 = (**(code **)(*param_2 + 0x58))(), cVar2 != '\0')) {
    *(undefined1 *)(in_ECX + 0xb3) = 0;
  }
  else {
    *(undefined1 *)(in_ECX + 0xb3) = 1;
  }
  if ((char)in_ECX[0x8a] != '\0') {
    if (param_1 != 0x16) {
      return;
    }
    *(char *)(in_ECX + 0x8a) = '\0';
    if (*(char *)(iVar3 + 0x3cd) == '\0') {
      *(undefined1 *)((int)in_ECX + 0x239) = 0;
    }
    else {
      *(undefined1 *)((int)in_ECX + 0x239) = 1;
      in_ECX[0x8d] = in_ECX[0x8b];
    }
    if (*(char *)(iVar3 + 0x3cc) == '\0') {
      *(undefined1 *)(in_ECX + 0x8e) = 0;
    }
    else {
      *(undefined1 *)(in_ECX + 0x8e) = 1;
      in_ECX[0x8c] = in_ECX[0x8b];
    }
    if ((in_ECX[1] & 0x1000U) == 0) {
      (**(code **)(*in_ECX + 0x28))(0x1000,0);
    }
    in_ECX[0x8f] = 0x3f800000;
    if (*(char *)(iVar3 + 0x3ce) == '\0') {
      return;
    }
    iVar3 = FUN_005b0822();
    if (**(int **)(iVar3 + 4) != 0) {
      return;
    }
    if ((param_2 == (int *)0x0) || (iVar3 = (**(code **)(*param_2 + 0x38))(), iVar3 == 0)) {
      if (in_ECX[0x14] != 0) {
        piVar4 = (int *)thunk_FUN_0042029c();
        iVar3 = (**(code **)(*(int *)piVar4[0x13] + 0xc))();
        param_2 = (int *)0x0;
        if (iVar3 == 0x9493) {
          iVar3 = *piVar4;
          goto LAB_005b5778;
        }
      }
    }
    else {
      iVar3 = (**(code **)(*param_2 + 0x38))();
      iVar3 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))();
      if (iVar3 == 0x9493) {
        piVar4 = (int *)(**(code **)(*param_2 + 0x38))();
        (**(code **)(*piVar4 + 0x98))(9,param_2);
        return;
      }
    }
    iVar3 = *in_ECX;
LAB_005b5778:
    (**(code **)(iVar3 + 0x98))(9,param_2);
    return;
  }
  if (param_1 == 6) {
    in_ECX[0x8c] = in_ECX[0x8b];
    if (((((char)in_ECX[0x8e] != '\0') || (*(int *)(iVar3 + 0x4d0) != 8)) ||
        ((in_ECX[0xb5] != 0 && (cVar2 = FUN_005b2149(), cVar2 == '\0')))) ||
       ((pfVar5 = (float *)thunk_FUN_005b0c0e(), *pfVar5 < 0.0 == (*pfVar5 == 0.0) ||
        (pfVar5 = (float *)thunk_FUN_005b0c55(), *pfVar5 < 0.0 == (*pfVar5 == 0.0)))))
    goto LAB_005b5b13;
    if (*(char *)(iVar3 + 0x52f) != '\0') {
      in_ECX[0x9a] = 0x3f800000;
    }
LAB_005b5add:
    *(undefined1 *)((int)in_ECX + 0x255) = 1;
    *(undefined1 *)(in_ECX + 0x95) = 1;
    pfVar5 = (float *)thunk_FUN_005b0c81();
    if ((*pfVar5 < 0.0 != (*pfVar5 == 0.0)) && (*(char *)(iVar3 + 0x3d1) == '\0')) {
      FUN_005b46d6(param_2);
    }
  }
  else if (param_1 == 7) {
    in_ECX[0x8d] = in_ECX[0x8b];
    if (*(char *)((int)in_ECX + 0x239) == '\0') {
      if (*(char *)(iVar3 + 0x52f) == '\0') {
        if ((0.0 < *(float *)(iVar3 + 0x3dc)) && ((float)in_ECX[0x7c] == -1.0)) {
          if ((float)in_ECX[0x7d] <= 0.0) {
            pfVar5 = (float *)thunk_FUN_005b0c0e();
            if (((*pfVar5 < 0.0 == (*pfVar5 == 0.0)) ||
                (pfVar5 = (float *)thunk_FUN_005b0c55(), *pfVar5 < 0.0 == (*pfVar5 == 0.0))) ||
               ((*(float *)(iVar3 + 0x3d4) != 0.0 &&
                ((*(float *)(iVar3 + 0x3d4) <= 0.0 ||
                 (pfVar5 = (float *)thunk_FUN_005b0c81(), *pfVar5 < 0.0 == (*pfVar5 == 0.0)))))))
            goto LAB_005b59a6;
            uVar10 = 1;
          }
          else {
            uVar10 = 0;
          }
          FUN_005b04f2(uVar10);
        }
LAB_005b59a6:
        if ((*(int *)(iVar3 + 0x4d0) == 0x17) &&
           ((((in_ECX[0x14] == 0 ||
              (iVar6 = (**(code **)(**(int **)(in_ECX[0x14] + 0x4c) + 0xc))(), iVar6 != 0x9497)) ||
             (((pfVar5 = (float *)thunk_FUN_005b0c0e(), *pfVar5 <= 0.0 &&
               (pfVar5 = (float *)thunk_FUN_005b0c55(), *pfVar5 <= 0.0)) &&
              ((pfVar5 = (float *)thunk_FUN_005b0c81(), *pfVar5 <= 0.0 ||
               (uVar9 = thunk_FUN_005b0c81(),
               fVar1 = *(float *)((int)((ulonglong)uVar9 >> 0x20) + 0x264),
               *(float *)uVar9 < fVar1 == (*(float *)uVar9 == fVar1))))))) &&
            ((pfVar5 = (float *)thunk_FUN_005b0c0e(), *pfVar5 < 0.0 != (*pfVar5 == 0.0) &&
             (pfVar5 = (float *)thunk_FUN_005b0c55(), *pfVar5 < 0.0 != (*pfVar5 == 0.0)))))))
        goto LAB_005b5add;
      }
      else {
        *(undefined1 *)(in_ECX + 0x95) = 1;
        *(undefined1 *)((int)in_ECX + 0x255) = 1;
        in_ECX[0x87] = (int)param_2;
      }
    }
  }
  else if (param_1 == 8) {
    pfVar5 = (float *)thunk_FUN_005b0bc7();
    if ((*pfVar5 < 0.0 != (*pfVar5 == 0.0)) &&
       (pfVar5 = (float *)thunk_FUN_005b0c81(), *pfVar5 < 0.0 != (*pfVar5 == 0.0))) {
      FUN_005b0def();
    }
  }
  else {
    if (param_1 != 9) goto LAB_005b5b30;
    if ((*(int *)(iVar3 + 0x4d4) != 0x18) ||
       (((((int *)in_ECX[0xb5] != (int *)0x0 &&
          (cVar2 = (**(code **)(*(int *)in_ECX[0xb5] + 0x104))(), cVar2 == '\0')) ||
         (pfVar5 = (float *)thunk_FUN_005b0c0e(), *pfVar5 < 0.0 == (*pfVar5 == 0.0))) ||
        ((pfVar5 = (float *)thunk_FUN_005b0bc7(), *pfVar5 < 0.0 == (*pfVar5 == 0.0) ||
         (pfVar5 = (float *)thunk_FUN_005b0c81(), *pfVar5 < 0.0 == (*pfVar5 == 0.0)))))))
    goto LAB_005b5b13;
    iVar6 = FUN_005b0822();
    if (**(int **)(iVar6 + 4) == *(int *)(iVar3 + 0x394)) {
LAB_005b585c:
      pcVar8 = (char *)thunk_FUN_005b0bb2();
      if (*pcVar8 != '\0') goto LAB_005b5b13;
    }
    else {
      FUN_005b0822();
      uVar7 = thunk_FUN_0047360f();
      if (((uVar7 < 2) && (*(int *)(iVar3 + 0x3a0) != -1)) ||
         (iVar3 = (**(code **)(*in_ECX + 0xdc))(), iVar3 == 0)) goto LAB_005b585c;
    }
    FUN_005b1106();
  }
LAB_005b5b13:
  if ((in_ECX[1] & 0x1000U) == 0) {
    (**(code **)(*in_ECX + 0x28))(0x1000,0);
  }
  in_ECX[0x8f] = 0x41700000;
LAB_005b5b30:
  pfVar5 = (float *)thunk_FUN_005b0bc7();
  if (((((*pfVar5 <= 0.0) && (pfVar5 = (float *)thunk_FUN_005b0c0e(), *pfVar5 <= 0.0)) &&
       (pfVar5 = (float *)thunk_FUN_005b0c55(), *pfVar5 <= 0.0)) &&
      ((pfVar5 = (float *)thunk_FUN_005b0c81(), *pfVar5 <= 0.0 ||
       (pfVar5 = (float *)thunk_FUN_005b0c81(),
       *pfVar5 < (float)in_ECX[0x99] == (*pfVar5 == (float)in_ECX[0x99]))))) &&
     ((char)in_ECX[0xb1] == '\0')) {
    FUN_005de2ac(param_1,param_2);
  }
  return;
}


