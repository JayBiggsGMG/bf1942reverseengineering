// Function: FUN_004862a0
// Address: 004862a0


void FUN_004862a0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 local_8;
  undefined1 local_4 [4];
  
  cVar1 = *(char *)((int)param_1 + 0x1d);
  piVar3 = param_1;
  while (cVar1 == '\0') {
    FUN_004862a0(piVar3[2]);
    piVar2 = (int *)*piVar3;
    FUN_00444530(piVar3[5]);
    if (piVar3[5] == 0) {
      uVar4 = 0;
    }
    else {
      puVar5 = (undefined4 *)FUN_00406a20();
      uVar4 = *puVar5;
    }
    FUN_00444530(uVar4);
    FUN_0078ffe0(local_4,local_8,param_1);
    FUN_0045bb60(piVar3[5]);
    piVar3[5] = 0;
    piVar3[6] = 0;
    FUN_0045bb60(piVar3);
    piVar3 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x1d);
  }
  return;
}


