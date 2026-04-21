/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectAssembler::addKeyUp
 * Entry: 001e6e94
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectAssembler::addKeyUp(unsigned int,
   dice::ref2::tool::ObjectEditor2::Modifier, dice::ref2::rend::IRenderView*) */

void dice::ref2::tool::ObjectAssembler::addKeyUp(int param_1,ulonglong param_2)

{
  int *piVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  
  (**(code **)(**(int **)(param_1 + 0x44) + 0x1c))(*(int **)(param_1 + 0x44),param_2,param_1 + 0x14)
  ;
  iVar4 = 0;
  for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x3c); uVar3 = uVar3 + 1) {
    uVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x38) + iVar4) + 0x28))();
    if ((param_2 & 0xffffffff) == (uVar2 & 0xffffffff)) {
      piVar1 = *(int **)(*(int *)(param_1 + 0x38) + iVar4);
      *(int **)(param_1 + 0x44) = piVar1;
      (**(code **)(*piVar1 + 8))();
    }
    iVar4 = iVar4 + 4;
  }
  return;
}


