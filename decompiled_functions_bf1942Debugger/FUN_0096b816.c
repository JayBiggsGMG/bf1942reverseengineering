/*
 * Program: BF1942_r.exe
 * Function: FUN_0096b816
 * Entry: 0096b816
 * Naming: address-based
 */


void FUN_0096b816(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  CODBCFieldInfo *pCVar7;
  float10 fVar8;
  undefined1 local_9c [4];
  undefined4 *local_98;
  undefined4 *local_94;
  undefined1 local_90;
  undefined4 *local_8c;
  undefined4 local_88;
  undefined1 local_84;
  undefined4 *local_80;
  undefined4 *local_7c;
  undefined1 local_78;
  undefined4 *local_74;
  undefined4 *local_70;
  undefined1 local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined1 local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined1 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48;
  undefined1 local_44;
  int local_40;
  int local_38;
  undefined1 local_34 [4];
  float local_30;
  int local_2c;
  CODBCFieldInfo *local_24;
  undefined8 local_20;
  char local_15;
  undefined4 *local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  local_10 = 0;
  local_c = 0;
  local_15 = '\0';
  iVar6 = param_4 * 6;
  local_38 = param_4 * 0x60 + 4;
  local_2c = iVar6;
  do {
    piVar2 = (int *)thunk_FUN_00494ed3(local_38);
    if (piVar2 == (int *)0x0) {
      local_24 = (CODBCFieldInfo *)0x0;
    }
    else {
      *piVar2 = iVar6;
      _vector_constructor_iterator_
                ((CODBCFieldInfo *)(piVar2 + 1),0x10,iVar6,(_func_void_ptr_void_ptr *)&LAB_00967280)
      ;
      local_24 = (CODBCFieldInfo *)(piVar2 + 1);
    }
    local_14 = (undefined4 *)0x0;
    local_44 = param_4._3_1_;
    FUN_00969cf4();
    local_20 = (double)((ulonglong)local_20 & 0xffffffff);
    if (0 < param_4) {
      do {
        puVar3 = (undefined4 *)FUN_009695d4(param_2,param_3);
        if (puVar3 == (undefined4 *)0x0) {
          local_15 = '\x01';
          iVar6 = local_2c;
          break;
        }
        local_8 = puVar3;
        piVar2 = (int *)FUN_00969b59(local_9c,&local_8);
        if (*piVar2 == local_40) {
          FUN_00969dfa(local_34,&local_8);
          local_8 = (undefined4 *)FUN_00969471(puVar3[1]);
          iVar6 = thunk_FUN_00494e6c(0x2c);
          if (iVar6 == 0) {
            local_8 = (undefined4 *)0x0;
          }
          else {
            local_7c = local_8;
            local_78 = 1;
            local_80 = puVar3;
            local_8 = (undefined4 *)FUN_0096a5fb(&local_80,local_c,local_10);
            local_c = local_c + 1;
            local_10 = local_10 + 1;
          }
          local_14 = (undefined4 *)((int)local_14 + 1);
          FUN_0096a67c(&local_8);
          local_8 = (undefined4 *)FUN_00969471(puVar3[1]);
          iVar6 = thunk_FUN_00494e6c(0x2c);
          if (iVar6 == 0) {
            local_8 = (undefined4 *)0x0;
          }
          else {
            local_54 = 0;
            local_58 = local_8;
            local_5c = puVar3;
            local_8 = (undefined4 *)FUN_0096a5fb(&local_5c,local_c,local_10);
            local_c = local_c + 1;
            local_10 = local_10 + 1;
          }
          local_14 = (undefined4 *)((int)local_14 + 1);
          FUN_0096a67c(&local_8);
          local_8 = (undefined4 *)FUN_00969471(puVar3[2]);
          iVar6 = thunk_FUN_00494e6c(0x2c);
          if (iVar6 == 0) {
            local_8 = (undefined4 *)0x0;
          }
          else {
            local_64 = local_8;
            local_60 = 1;
            local_68 = puVar3;
            local_8 = (undefined4 *)FUN_0096a5fb(&local_68,local_c,local_10);
            local_c = local_c + 1;
            local_10 = local_10 + 1;
          }
          local_14 = (undefined4 *)((int)local_14 + 1);
          FUN_0096a67c(&local_8);
          local_8 = (undefined4 *)FUN_00969471(puVar3[2]);
          iVar6 = thunk_FUN_00494e6c(0x2c);
          if (iVar6 == 0) {
            local_8 = (undefined4 *)0x0;
          }
          else {
            local_6c = 0;
            local_70 = local_8;
            local_74 = puVar3;
            local_8 = (undefined4 *)FUN_0096a5fb(&local_74,local_c,local_10);
            local_c = local_c + 1;
            local_10 = local_10 + 1;
          }
          local_14 = (undefined4 *)((int)local_14 + 1);
          FUN_0096a67c(&local_8);
          local_8 = (undefined4 *)FUN_00969471(*puVar3);
          iVar6 = thunk_FUN_00494e6c(0x2c);
          if (iVar6 == 0) {
            local_8 = (undefined4 *)0x0;
          }
          else {
            local_94 = local_8;
            local_90 = 1;
            local_98 = puVar3;
            local_8 = (undefined4 *)FUN_0096a5fb(&local_98,local_c,local_10);
            local_c = local_c + 1;
            local_10 = local_10 + 1;
          }
          local_14 = (undefined4 *)((int)local_14 + 1);
          FUN_0096a67c(&local_8);
          uVar4 = FUN_00969471(*puVar3);
          iVar6 = thunk_FUN_00494e6c(0x2c);
          if (iVar6 == 0) {
            local_8 = (undefined4 *)0x0;
          }
          else {
            local_84 = 0;
            local_8c = puVar3;
            local_88 = uVar4;
            local_8 = (undefined4 *)FUN_0096a5fb(&local_8c,local_c,local_10);
            local_c = local_c + 1;
            local_10 = local_10 + 1;
          }
          local_14 = (undefined4 *)((int)local_14 + 1);
          FUN_0096a67c(&local_8);
        }
        iVar5 = (int)local_20._4_4_ + 1;
        local_20 = (double)CONCAT44(iVar5,(undefined4)local_20);
        iVar6 = local_2c;
      } while (iVar5 < param_4);
    }
    if (0 < (int)local_14) {
      pCVar7 = local_24 + 4;
      local_8 = local_14;
      do {
        FUN_0096ab22(param_3,param_2);
        local_30 = *(float *)(**(int **)pCVar7 + 0x20);
        local_50 = 0;
        local_4c = 0;
        local_48 = 0;
        iVar6 = **(int **)pCVar7;
        while (cVar1 = FUN_0096989e(param_2,param_3,iVar6,&local_50), cVar1 != '\0') {
          iVar6 = thunk_FUN_00494e6c(0x2c);
          if (iVar6 == 0) {
            local_20 = (double)((ulonglong)local_20 & 0xffffffff);
          }
          else {
            uVar4 = FUN_0096a5fb(&local_50,local_c,local_30);
            local_c = local_c + 1;
            local_20 = (double)CONCAT44(uVar4,(undefined4)local_20);
          }
          FUN_0096ab22(param_3,param_2);
          FUN_0096a67c((int)&local_20 + 4);
          iVar6 = (int)local_20._4_4_;
        }
        pCVar7 = pCVar7 + 0x10;
        local_8 = (undefined4 *)((int)local_8 + -1);
        iVar6 = local_2c;
      } while (local_8 != (undefined4 *)0x0);
    }
    puVar3 = (undefined4 *)0x0;
    local_20 = 0.0;
    local_8 = (undefined4 *)0x0;
    pCVar7 = local_24;
    if (0 < (int)local_14) {
      do {
        iVar5 = FUN_00967025();
        local_30 = (float)iVar5;
        if (iVar5 < 0) {
          local_30 = local_30 + 4.2949673e+09;
        }
        local_30 = local_30 * 0.0;
        fVar8 = (float10)FUN_00969adf(pCVar7);
        if ((float10)local_20 < fVar8 + (float10)local_30) {
          local_20 = (double)(fVar8 + (float10)local_30);
          local_8 = puVar3;
        }
        puVar3 = (undefined4 *)((int)puVar3 + 1);
        pCVar7 = pCVar7 + 0x10;
      } while ((int)puVar3 < (int)local_14);
    }
    pCVar7 = local_24;
    FUN_0096a78e(param_1,local_24 + (int)local_8 * 0x10);
    local_20 = (double)((ulonglong)local_20 & 0xffffffff);
    if (0 < (int)local_14) {
      do {
        if (local_20._4_4_ != local_8) {
          local_30 = (float)FUN_00967025();
          iVar5 = 0;
          if (0 < (int)local_30) {
            do {
              if (*(int *)(*(int *)(pCVar7 + 4) + iVar5 * 4) != 0) {
                FUN_009672ea(1);
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < (int)local_30);
          }
        }
        iVar5 = (int)local_20._4_4_ + 1;
        local_20 = (double)CONCAT44(iVar5,(undefined4)local_20);
        pCVar7 = pCVar7 + 0x10;
      } while (iVar5 < (int)local_14);
    }
    if (local_24 != (CODBCFieldInfo *)0x0) {
      CODBCFieldInfo::_vector_deleting_destructor_(local_24,3);
    }
    FUN_0096a3ec();
    if (local_15 != '\0') {
      return;
    }
  } while( true );
}


