/*
 * Program: BF1942_r.exe
 * Function: FUN_004ddfae
 * Entry: 004ddfae
 * Naming: address-based
 */


undefined4 FUN_004ddfae(int param_1,undefined4 param_2,float param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float10 fVar8;
  undefined1 local_1c [12];
  float local_10;
  float local_c;
  undefined4 local_8;
  
  piVar2 = (int *)FUN_004f5ca7();
  if (piVar2 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    local_8 = *(undefined4 *)(param_1 + 0x24);
    iVar3 = (**(code **)(*piVar2 + 0x38))();
    if (iVar3 != 0) {
      (**(code **)(*piVar2 + 0x38))();
      FUN_0057b6bd();
      iVar3 = thunk_FUN_0042029c();
      if (*(int **)(iVar3 + 0x60) != (int *)0x0) {
        (**(code **)(**(int **)(iVar3 + 0x60) + 0x38))();
      }
    }
    piVar1 = (int *)piVar2[0x25];
    fVar8 = (float10)(**(code **)(*piVar1 + 0x18))();
    local_c = (float)(fVar8 * (float10)0.5);
    fVar8 = (float10)(**(code **)(*piVar1 + 0x3c))();
    puVar7 = *(undefined4 **)(in_ECX + 0x5b0);
    local_10 = (float)((float10)local_c / fVar8);
    local_c = param_3 * param_3;
    if (puVar7 != *(undefined4 **)(in_ECX + 0x5b4)) {
      do {
        uVar5 = *puVar7;
        fVar8 = (float10)FUN_004dde02(uVar5,local_10,piVar2,param_2,local_1c,param_3,local_c);
        if ((float10)0.0 < fVar8) {
          FUN_004f4c2b(uVar5,(float)fVar8,0);
        }
        puVar7 = puVar7 + 1;
      } while (puVar7 != *(undefined4 **)(in_ECX + 0x5b4));
    }
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bfc650,"GetRelevant_OTHERS");
    }
    iVar3 = (**(code **)(*DAT_00c285dc + 0x2c))();
    puVar7 = *(undefined4 **)(iVar3 + 4);
    if (puVar7 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)*puVar7;
    }
    if (puVar6 != puVar7) {
      do {
        piVar1 = (int *)puVar6[2];
        if (((*(char *)((int)piVar1 + 0xa9) != '\0') && (piVar1 != piVar2)) &&
           ((piVar1[0x2b] == piVar2[0x2b] || ((char)piVar1[0x5c] != '\0')))) {
          iVar4 = (**(code **)(*piVar1 + 0x38))();
          iVar4 = *(int *)(iVar4 + 0x68);
          if (*(char *)(iVar4 + 0xc) != '\0') {
            if (*(float *)(iVar4 + 0x10) < 0.0 == (*(float *)(iVar4 + 0x10) == 0.0)) {
              uVar5 = (**(code **)(*DAT_00c54380 + 0x28))(*(undefined2 *)(iVar4 + 4));
              FUN_004f4c2b(uVar5,0x3cf5c28f,1);
            }
          }
        }
        puVar6 = (undefined4 *)*puVar6;
      } while (puVar6 != *(undefined4 **)(iVar3 + 4));
    }
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534(DAT_00bfc650);
    }
    uVar5 = 1;
  }
  return uVar5;
}


