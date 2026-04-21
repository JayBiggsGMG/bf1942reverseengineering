/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshBlock::StandardMeshBlock
 * Entry: 00865dec
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshBlock::StandardMeshBlock(dice::ref2::geom::StandardMeshBlock
   const&) */

void __thiscall
dice::ref2::geom::StandardMeshBlock::StandardMeshBlock
          (StandardMeshBlock *this,StandardMeshBlock *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  std::string::string((string *)this,(string *)param_1);
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  *(undefined4 **)(this + 0xc) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  puVar1 = *(undefined4 **)(param_1 + 0x14);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 **)(this + 0x14) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  puVar1 = *(undefined4 **)(param_1 + 0x20);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 **)(this + 0x20) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  uVar3 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x28) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(this + 0x2c) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x30) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(this + 0x34) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(this + 0x38) = uVar2;
  *(undefined4 *)(this + 0x3c) = uVar3;
  return;
}


