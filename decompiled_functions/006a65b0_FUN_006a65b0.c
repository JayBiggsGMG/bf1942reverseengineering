// Function: FUN_006a65b0
// Address: 006a65b0


uint FUN_006a65b0(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  piVar1 = (int *)FUN_0045ce60();
  puVar3 = (undefined4 *)0x0;
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar1 + 0x38))();
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(DAT_008de484);
    puVar3 = (undefined4 *)0x0;
    if ((piVar2 != (int *)0x0) &&
       (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x68))(), (char)puVar3 != '\0')) {
      iVar4 = (**(code **)(*DAT_0095f8d4 + 0x90))();
      puVar3 = *(undefined4 **)(iVar4 + 4);
      if (puVar3 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        puVar6 = (undefined4 *)*puVar3;
      }
      if (puVar6 != puVar3) {
        do {
          iVar5 = (**(code **)(*DAT_0097d76c + 0x18))(*(undefined4 *)(puVar6[2] + 0x120));
          puVar3 = (undefined4 *)0x0;
          if ((iVar5 != 0) &&
             (puVar3 = *(undefined4 **)(iVar5 + 0xac), puVar3 == (undefined4 *)piVar1[0x2b])) {
            return CONCAT31((int3)((uint)puVar3 >> 8),1);
          }
          puVar6 = (undefined4 *)*puVar6;
        } while (puVar6 != *(undefined4 **)(iVar4 + 4));
      }
    }
  }
  return (uint)puVar3 & 0xffffff00;
}


