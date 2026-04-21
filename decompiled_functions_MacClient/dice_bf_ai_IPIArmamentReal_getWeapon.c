/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIArmamentReal::getWeapon
 * Entry: 008dcf44
 * Naming: semantic
 */


/* dice::bf::ai::IPIArmamentReal::getWeapon(int) */

undefined4 __thiscall dice::bf::ai::IPIArmamentReal::getWeapon(IPIArmamentReal *this,int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(this + 4) + 0x20),4);
  if ((param_1 < 0) ||
     (uVar2 = std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::size
                        ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(iVar1 + 8)),
     uVar2 <= (uint)param_1)) {
    uVar4 = 0;
  }
  else {
    puVar3 = (undefined4 *)
             std::vector<dice::bf::ai::Weapon*,std::allocator<dice::bf::ai::Weapon*>>::operator[]
                       ((vector<dice::bf::ai::Weapon*,std::allocator<dice::bf::ai::Weapon*>> *)
                        (iVar1 + 8),param_1);
    uVar4 = *puVar3;
  }
  return uVar4;
}


