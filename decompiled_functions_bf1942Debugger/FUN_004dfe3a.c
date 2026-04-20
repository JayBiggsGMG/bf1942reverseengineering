/*
 * Program: BF1942_r.exe
 * Function: FUN_004dfe3a
 * Entry: 004dfe3a
 * Naming: address-based
 */


void FUN_004dfe3a(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  float10 fVar6;
  float fVar7;
  undefined1 *puVar8;
  undefined1 local_50 [64];
  int local_10;
  float local_c;
  int local_8;
  
  thunk_FUN_0042aa27();
  local_8 = **(int **)(in_ECX + 0xc);
  if ((int *)local_8 != *(int **)(in_ECX + 0xc)) {
    do {
      local_10 = *(int *)(local_8 + 0x10);
      if ((*(char *)(local_10 + 8) != '\0') &&
         (piVar2 = (int *)FUN_004f5ca7(), piVar2 != (int *)0x0)) {
        piVar3 = (int *)(**(code **)(*piVar2 + 0x34))();
        cVar1 = (**(code **)(*piVar3 + 0xc))(0,local_50);
        if (cVar1 != '\0') {
          puVar8 = local_50;
          (**(code **)(*(int *)piVar2[0x25] + 0x58))(puVar8);
          piVar3 = (int *)piVar2[0x25];
          fVar6 = (float10)(**(code **)(*piVar3 + 0x18))();
          local_c = (float)(fVar6 * (float10)0.5);
          fVar6 = (float10)(**(code **)(*piVar3 + 0x3c))();
          local_c = (float)((float10)local_c / fVar6);
          (**(code **)(*piVar2 + 0x38))();
          iVar4 = FUN_0057b6bd();
          piVar3 = *(int **)(iVar4 + 0x60);
          fVar6 = (float10)thunk_FUN_0047180d();
          fVar7 = (float)((fVar6 + (float10)50.0) * (fVar6 + (float10)50.0));
          fVar6 = (float10)thunk_FUN_0047180d(fVar7);
          uVar5 = (**(code **)(*piVar3 + 0x38))((float)(fVar6 + (float10)50.0));
          fVar6 = (float10)FUN_004dde02(param_1,local_c,piVar2,local_50,uVar5,fVar7,puVar8);
          if ((float10)0.0 < fVar6) {
            FUN_004f4c2b(param_1,(float)fVar6,0);
          }
        }
      }
      FUN_004daf0a();
    } while (local_8 != *(int *)(in_ECX + 0xc));
  }
  return;
}


