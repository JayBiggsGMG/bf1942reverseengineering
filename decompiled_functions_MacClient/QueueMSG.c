/*
 * Program: Battlefield 1942
 * Function: QueueMSG
 * Entry: 0002a0c4
 * Naming: semantic
 */


/* QueueMSG(tagMSG*) */

void QueueMSG(tagMSG *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined8 uVar5;
  
  iVar1 = *(int *)(param_1 + 4);
  piVar2 = DAT_0097f238;
  if ((iVar1 == 0x200) || (iVar1 == 0xf)) {
    for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0xb]) {
      if ((piVar2[1] == iVar1) && (*piVar2 == *(int *)param_1)) {
        *piVar2 = *(int *)param_1;
        piVar2[1] = *(int *)(param_1 + 4);
        piVar2[2] = *(int *)(param_1 + 8);
        piVar2[3] = *(int *)(param_1 + 0xc);
        piVar2[4] = *(int *)(param_1 + 0x10);
        *(undefined8 *)(piVar2 + 5) = *(undefined8 *)(param_1 + 0x14);
        uVar5 = *(undefined8 *)(param_1 + 0x24);
        *(undefined8 *)(piVar2 + 7) = *(undefined8 *)(param_1 + 0x1c);
        *(undefined8 *)(piVar2 + 9) = uVar5;
        return;
      }
    }
  }
  piVar4 = _calloc(0x30,1);
  _BlockMoveData(param_1,piVar4,0x2c);
  piVar2 = DAT_0097f238;
  if (DAT_0097f238 != (int *)0x0) {
    do {
      piVar3 = piVar2;
      piVar2 = (int *)piVar3[0xb];
    } while (piVar2 != (int *)0x0);
    piVar3[0xb] = (int)piVar4;
    piVar4 = DAT_0097f238;
  }
  DAT_0097f238 = piVar4;
  return;
}


