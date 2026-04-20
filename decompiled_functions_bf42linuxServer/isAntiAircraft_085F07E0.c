// Original: isAntiAircraft
// Cleaned: isAntiAircraft
// Address: 0x085F07E0


/* dice::bf::ai::IPIArmamentKnown::isAntiAircraft() const */

undefined1 __thiscall dice::bf::ai::IPIArmamentKnown::isAntiAircraft(IPIArmamentKnown *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(this + 4) + 0x20),4);
  return *(undefined1 *)(*(int *)(iVar1 + 0x14) + 5);
}

