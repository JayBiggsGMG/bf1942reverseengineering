// Original: getWeapons
// Cleaned: getWeapons
// Address: 0x085F0B40


/* dice::bf::ai::IPIArmamentReal::getWeapons() */

int __thiscall dice::bf::ai::IPIArmamentReal::getWeapons(IPIArmamentReal *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(this + 4) + 0x20),4);
  return iVar1 + 8;
}

