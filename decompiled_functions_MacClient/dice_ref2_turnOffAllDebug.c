/*
 * Program: Battlefield 1942
 * Function: dice::ref2::turnOffAllDebug
 * Entry: 00392124
 * Naming: semantic
 */


/* dice::ref2::turnOffAllDebug(int) */

void dice::ref2::turnOffAllDebug(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  (&DAT_00925910)[param_1] = 0;
  iVar4 = 0;
  for (uVar2 = 0; uVar2 < *(uint *)(&DAT_00a5ad94 + param_1 * 0xc); uVar2 = uVar2 + 1) {
    puVar1 = *(undefined4 **)(*(int *)(&DAT_00a5ad90 + param_1 * 0xc) + iVar4);
    while( true ) {
      puVar3 = puVar1;
      if (puVar3 == (undefined4 *)0x0) break;
      puVar1 = (undefined4 *)*puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        std::string::~string((string *)(puVar3 + 4));
        std::string::~string((string *)(puVar3 + 1));
        operator_delete(puVar3);
      }
    }
    *(undefined4 *)(*(int *)(&DAT_00a5ad90 + param_1 * 0xc) + iVar4) = 0;
    iVar4 = iVar4 + 4;
  }
  return;
}


