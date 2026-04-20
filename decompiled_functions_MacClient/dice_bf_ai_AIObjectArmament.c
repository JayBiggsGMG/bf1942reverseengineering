/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectArmament::AIObjectArmament
 * Entry: 006576a8
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectArmament::AIObjectArmament(dice::bf::ai::AIObject*,
   dice::bf::ai::AITemplateArmament*) */

void __thiscall
dice::bf::ai::AIObjectArmament::AIObjectArmament
          (AIObjectArmament *this,AIObject *param_1,AITemplateArmament *param_2)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  uint local_20;
  
  *(AIObject **)(this + 4) = param_1;
  *(undefined ***)this = &PTR__AIObjectArmament_0094296c;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(AITemplateArmament **)(this + 0x14) = param_2;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(AIObjectArmament **)(this + 0x24) = this + 0x20;
  local_20 = (uint)local_20._1_3_;
  uVar1 = (ulonglong)*(uint *)(this + 0xc);
  if (uVar1 < 8) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              ((longlong)(int)this + 8,8 - uVar1,local_20);
  }
  else if (8 < uVar1) {
    *(undefined4 *)(this + 0xc) = 8;
  }
  iVar2 = 0;
  for (uVar3 = 0; uVar3 < *(uint *)(this + 0xc); uVar3 = uVar3 + 1) {
    *(undefined4 *)(*(int *)(this + 8) + iVar2) = 0;
    iVar2 = iVar2 + 4;
  }
  return;
}


