// Original: loadMaps
// Cleaned: loadMaps
// Address: 0x084835F0


/* dice::bf::ai::AIPathfinding::loadMaps() */

undefined4 __thiscall dice::bf::ai::AIPathfinding::loadMaps(AIPathfinding *this)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  cVar1 = (**(code **)(*(int *)this + 0x100))(this);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)this + 0x104))(this);
    if (cVar1 != '\0') {
      uVar2 = 1;
    }
  }
  return uVar2;
}

