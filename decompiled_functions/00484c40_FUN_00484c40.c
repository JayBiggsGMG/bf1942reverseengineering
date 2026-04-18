// Function: FUN_00484c40
// Address: 00484c40


uint __thiscall FUN_00484c40(int param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  
  puVar1 = *(uint **)(param_1 + 0x58);
  puVar2 = (uint *)*puVar1;
  while( true ) {
    if (puVar2 == puVar1) {
      return (uint)puVar2 & 0xffffff00;
    }
    piVar3 = (int *)puVar2[4];
    if ((((*piVar3 != param_2) && (piVar3[0xd] != 0)) &&
        (iVar4 = piVar3[0xe] - piVar3[0xd], 0 < iVar4 >> 2)) &&
       (*(char *)((int)piVar3 + 0x2d) != '\0')) break;
    FUN_00742f70();
  }
  return CONCAT31((int3)(iVar4 >> 10),1);
}


