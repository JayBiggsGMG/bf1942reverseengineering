// Function: FUN_00465cc0
// Address: 00465cc0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00465cc0(int *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float fVar7;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  float fStack_9c;
  float fStack_98;
  undefined1 auStack_94 [16];
  undefined1 auStack_84 [48];
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  int *piStack_44;
  undefined4 auStack_40 [16];
  
  do {
    if ((param_1 == (int *)0x0) ||
       ((((iVar4 = (**(code **)(*param_1 + 0x78))(), iVar4 == 0 && (param_1[0x15] == 0)) &&
         (param_1[0x17] == 0)) &&
        ((iVar4 = (**(code **)(*(int *)param_1[0x13] + 0xc))(), iVar4 != DAT_008dcca8 &&
         (iVar4 != DAT_008dccfc)))))) {
      return;
    }
    if (param_1[0x14] == 0) {
      puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x3c))();
LAB_00465d45:
      if (param_1[0xf] != 0x48e7cae0) {
        fVar7 = (float)param_1[0xe];
        fVar1 = (float)puVar5[0xc];
        fVar2 = (float)puVar5[0xd] - (float)param_1[0xf];
        if (ABS(fVar2) < (float)_DAT_008d61c0) {
          fStack_9c = fVar2 * param_2;
          uStack_a4 = 0x3f800000;
          uStack_b0 = 0;
          uStack_ac = 0;
          fStack_98 = ((float)puVar5[0xe] - (float)param_1[0x10]) * param_2;
          uStack_a8 = 0;
          fVar2 = fStack_9c + (float)param_1[0xf];
          fVar3 = fStack_98 + (float)param_1[0x10];
          FUN_00461580(param_1 + 2);
          FUN_00461580(puVar5);
          FUN_00462ca0(&uStack_b0,auStack_94,param_2);
          FUN_0040d540();
          FUN_00461690(auStack_84);
          puVar6 = auStack_40;
          for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          fStack_54 = (fVar1 - fVar7) * param_2 + fVar7;
          fStack_50 = fVar2;
          fStack_4c = fVar3;
          piStack_44 = param_1;
          FUN_004659b0(&piStack_44);
          if (param_1[0x14] == 0) {
            (**(code **)(*param_1 + 0x40))();
          }
          else {
            (**(code **)(*param_1 + 0x74))(auStack_84);
          }
        }
      }
    }
    else {
      puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x70))();
      iVar4 = (**(code **)(*(int *)param_1[0x13] + 0x28))(DAT_008dccd0);
      if (iVar4 != 0) goto LAB_00465d45;
    }
    fVar7 = param_2;
    (**(code **)(*param_1 + 0x78))(param_2);
    FUN_00465cc0(fVar7);
    param_1 = (int *)param_1[0x15];
  } while( true );
}


