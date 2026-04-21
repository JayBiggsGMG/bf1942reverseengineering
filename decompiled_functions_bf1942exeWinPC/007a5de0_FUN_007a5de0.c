// Function: FUN_007a5de0
// Address: 007a5de0


void __fastcall FUN_007a5de0(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  char cVar4;
  byte bVar5;
  int *piVar6;
  uint uVar7;
  
  if (param_1[0xb] != -1) {
    if ((char)param_1[3] != '\0') {
      cVar4 = (**(code **)(*param_1 + 0x68))();
      if (cVar4 != '\0') {
        iVar1 = *DAT_00a89fb8;
        bVar5 = (**(code **)(*param_1 + 0xbc))();
        piVar6 = (int *)(**(code **)(iVar1 + 0xdc))(0,(bVar5 & 8) == 8);
        (**(code **)(*piVar6 + 4))(param_1[0xb]);
      }
    }
    uVar2 = param_1[0xb];
    uVar7 = uVar2 & 0xffff;
    if (((uVar7 != 0) && (*(short *)(*DAT_00a786f0 + -2 + uVar7 * 8) == (short)(uVar2 >> 0x10))) &&
       (puVar3 = *(undefined4 **)(*DAT_00a786f0 + -8 + uVar7 * 8), puVar3 != (undefined4 *)0x0)) {
      FUN_0074fd20(uVar2);
      (**(code **)*puVar3)(1);
    }
    param_1[0xb] = -1;
  }
  return;
}


