/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPrimaryShared::reInsertInGrid
 * Entry: 0065dd74
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPrimaryShared::reInsertInGrid() */

void __thiscall dice::bf::ai::AIObjectPrimaryShared::reInsertInGrid(AIObjectPrimaryShared *this)

{
  longlong lVar1;
  undefined4 *puVar2;
  
  if ((*(int *)(this + 0x2c) != -1) && (this[0xc] == (AIObjectPrimaryShared)0x0)) {
    lVar1 = (**(code **)(*(int *)this + 0xc0))();
    puVar2 = (undefined4 *)
             (**(code **)(*IAIEnvironment::instance + 0xdc))
                       (IAIEnvironment::instance,*(undefined4 *)(this + 8),
                        (ulonglong)(lVar1 << 0x20) >> 0x23 & 1);
    (**(code **)*puVar2)(puVar2,*(undefined4 *)(this + 0x2c));
    this[0xc] = (AIObjectPrimaryShared)0x1;
  }
  return;
}


