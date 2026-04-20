/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::InfoDanger::getPosition
 * Entry: 008e1078
 * Naming: semantic
 */


/* dice::bf::ai::InfoDanger::getPosition(dice::ref2::Pos3&) */

bool __thiscall dice::bf::ai::InfoDanger::getPosition(InfoDanger *this,Pos3 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  uVar1 = *(uint *)(this + 4);
  if (((uVar1 & 0xffff) == 0) ||
     (puVar4 = (undefined4 *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
     uVar1 >> 0x10 != (uint)*(ushort *)(puVar4 + 1))) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)*puVar4;
  }
  if (piVar3 != (int *)0x0) {
    puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x1c))();
    uVar2 = puVar4[1];
    *(undefined4 *)param_1 = *puVar4;
    *(undefined4 *)(param_1 + 4) = uVar2;
    *(undefined4 *)(param_1 + 8) = puVar4[2];
  }
  return piVar3 != (int *)0x0;
}


