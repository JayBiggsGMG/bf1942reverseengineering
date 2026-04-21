// Original: reInsertInGrid
// Cleaned: reInsertInGrid
// Address: 0x085DF490


/* dice::bf::ai::AIObjectPrimaryShared::reInsertInGrid() */

void __thiscall dice::bf::ai::AIObjectPrimaryShared::reInsertInGrid(AIObjectPrimaryShared *this)

{
  uint uVar1;
  undefined4 *puVar2;
  
  if ((*(int *)(this + 0x2c) != -1) && (this[0xc] == (AIObjectPrimaryShared)0x0)) {
    uVar1 = (**(code **)(*(int *)this + 0xc0))(this);
    puVar2 = (undefined4 *)
             (**(code **)(*IAIEnvironment::instance + 0xdc))
                       (IAIEnvironment::instance,*(undefined4 *)(this + 8),uVar1 >> 3 & 1);
    (**(code **)*puVar2)(puVar2,*(undefined4 *)(this + 0x2c));
    this[0xc] = (AIObjectPrimaryShared)0x1;
  }
  return;
}

