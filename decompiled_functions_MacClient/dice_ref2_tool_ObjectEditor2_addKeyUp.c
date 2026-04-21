/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor2::addKeyUp
 * Entry: 001da268
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor2::addKeyUp(unsigned int,
   dice::ref2::tool::ObjectEditor2::Modifier, dice::ref2::rend::IRenderView*) */

void dice::ref2::tool::ObjectEditor2::addKeyUp(ObjectEditor2 *param_1,ulonglong param_2)

{
  int *piVar1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  
  (**(code **)(**(int **)(param_1 + 0x38) + 0x1c))(*(int **)(param_1 + 0x38),param_2,param_1 + 0x14)
  ;
  iVar3 = 0;
  for (uVar4 = 0; uVar4 < *(uint *)(param_1 + 0x30); uVar4 = uVar4 + 1) {
    uVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x2c) + iVar3) + 0x28))();
    if ((param_2 & 0xffffffff) == (uVar2 & 0xffffffff)) {
      piVar1 = *(int **)(*(int *)(param_1 + 0x2c) + iVar3);
      *(int **)(param_1 + 0x38) = piVar1;
      (**(code **)(*piVar1 + 8))();
    }
    iVar3 = iVar3 + 4;
  }
  iVar3 = (int)param_2;
  if (iVar3 == 0x38) {
    cloneSelection(param_1);
  }
  else if (iVar3 < 0x38) {
    if (iVar3 != 0x2e) {
      if (0x2d < iVar3) {
        if (iVar3 != 0x30) {
          return;
        }
        randomizeSelection(param_1);
        return;
      }
      if (iVar3 != 8) {
        return;
      }
    }
    destroySelection(param_1);
  }
  else if ((iVar3 == 0x72) || ((iVar3 < 0x72 && (iVar3 == 0x52)))) {
    param_1[0x68] = SUB81((ulonglong)(LZCOUNT((uint)(byte)param_1[0x68]) << 0x20) >> 0x25,0);
  }
  return;
}


