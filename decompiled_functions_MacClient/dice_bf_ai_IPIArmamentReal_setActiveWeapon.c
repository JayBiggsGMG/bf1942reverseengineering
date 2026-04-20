/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIArmamentReal::setActiveWeapon
 * Entry: 008dcea4
 * Naming: semantic
 */


/* dice::bf::ai::IPIArmamentReal::setActiveWeapon(int, int) */

void __thiscall
dice::bf::ai::IPIArmamentReal::setActiveWeapon(IPIArmamentReal *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(this + 4) + 0x20),4);
  iVar2 = (**(code **)(**(int **)(iVar1 + 4) + 0x28))();
  if (param_2 == iVar2) {
    if ((param_1 < 0) ||
       (uVar3 = std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::size
                          ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(iVar1 + 8)
                          ), uVar3 <= (uint)param_1)) {
      *(undefined4 *)(iVar1 + 0x18) = 0;
    }
    else {
      *(int *)(iVar1 + 0x18) = param_1;
    }
  }
  return;
}


