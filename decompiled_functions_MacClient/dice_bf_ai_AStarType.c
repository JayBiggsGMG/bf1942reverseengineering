/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarType::AStarType
 * Entry: 008d8254
 * Naming: semantic
 */


/* dice::bf::ai::AStarType::AStarType(dice::bf::ai::AStarType const&) */

void __thiscall dice::bf::ai::AStarType::AStarType(AStarType *this,AStarType *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  *(undefined ***)this = &PTR__AStarType_009723ac;
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)(this + 8) = uVar2;
  *(undefined4 *)(this + 0xc) = uVar3;
  *(undefined4 *)(this + 0x10) = uVar4;
  *(undefined4 *)(this + 0x14) = uVar5;
  return;
}


