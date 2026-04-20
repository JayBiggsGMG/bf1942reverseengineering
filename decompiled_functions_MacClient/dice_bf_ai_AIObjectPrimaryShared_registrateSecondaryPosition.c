/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPrimaryShared::registrateSecondaryPosition
 * Entry: 0065dad0
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPrimaryShared::registrateSecondaryPosition(dice::bf::ai::AIObject*) */

void __thiscall
dice::bf::ai::AIObjectPrimaryShared::registrateSecondaryPosition
          (AIObjectPrimaryShared *this,AIObject *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint local_20;
  
  uVar1 = *(uint *)(this + 0x40);
  local_20 = (uint)local_20._1_3_;
  uVar2 = (ulonglong)uVar1 + 1;
  uVar3 = (ulonglong)*(uint *)(this + 0x40);
  if (uVar3 < (uVar2 & 0xffffffff)) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              ((longlong)(int)this + 0x3c,uVar2 - uVar3,local_20);
  }
  else if ((uVar2 & 0xffffffff) < uVar3) {
    *(int *)(this + 0x40) = (int)uVar2;
  }
  *(AIObject **)(*(int *)(this + 0x3c) + uVar1 * 4) = param_1;
  return;
}


