// Function: FUN_005b5300
// Address: 005b5300


void FUN_005b5300(int *param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  cVar1 = *(char *)((int)param_1 + 0x1d);
  piVar3 = param_1;
  while (cVar1 == '\0') {
    FUN_005b5300(piVar3[2]);
    piVar2 = (int *)*piVar3;
    puVar4 = (undefined4 *)FUN_005ad420(&param_1);
    puVar5 = (undefined4 *)FUN_005add10(local_8);
    FUN_005b3f50(local_4,*puVar5,*puVar4);
    FUN_00487cf0(piVar3[5],1);
    piVar3[5] = 0;
    piVar3[6] = 0;
    FUN_0045bb60(piVar3);
    piVar3 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x1d);
  }
  return;
}


