// Original: getActiveWeapon
// Cleaned: getActiveWeapon
// Address: 0x085F0BA0


/* dice::bf::ai::IPIArmamentReal::getActiveWeapon() const */

void __thiscall dice::bf::ai::IPIArmamentReal::getActiveWeapon(IPIArmamentReal *this)

{
  AIObjectArmament *this_00;
  
  this_00 = (AIObjectArmament *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),4);
  AIObjectArmament::getActiveWeapon(this_00);
  return;
}

