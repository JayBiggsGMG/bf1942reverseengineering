// Function: FUN_004b6c20
// Address: 004b6c20


uint __thiscall FUN_004b6c20(uint param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint local_4;
  
  local_4 = param_1 & 0xffffff00;
  iVar2 = (**(code **)(*DAT_0097d76c + 0x2c))();
  puVar4 = *(undefined4 **)(iVar2 + 4);
  if (puVar4 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)*puVar4;
  }
  if (puVar5 != puVar4) {
    do {
      piVar1 = (int *)puVar5[2];
      uVar3 = (**(code **)(*piVar1 + 0x44))();
      puVar4 = (undefined4 *)FUN_004891e0(uVar3);
      if ((puVar4 == (undefined4 *)0x0) || (*(char *)((int)puVar4 + 9) != '\0')) {
        puVar4 = (undefined4 *)FUN_004b6a30(piVar1,param_2);
        if ((char)puVar4 == '\0') {
          piVar1[0x6f] = piVar1[0x6f] + 1;
        }
        else {
          local_4 = CONCAT31(local_4._1_3_,1);
        }
      }
      puVar5 = (undefined4 *)*puVar5;
    } while (puVar5 != *(undefined4 **)(iVar2 + 4));
  }
  return CONCAT31((int3)((uint)puVar4 >> 8),(*(int *)(param_1 + 0x14) == 0) + -1) & local_4;
}


