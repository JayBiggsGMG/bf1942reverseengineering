/*
 * Program: Battlefield 1942
 * Function: dice::bf::StringManager::shouldDisplayChokeMessage
 * Entry: 003e35dc
 * Naming: semantic
 */


/* dice::bf::StringManager::shouldDisplayChokeMessage() */

undefined8 __thiscall dice::bf::StringManager::shouldDisplayChokeMessage(StringManager *this)

{
  int iVar2;
  undefined8 uVar1;
  double dVar3;
  
  if (((game == (int *)0x0) || (iVar2 = (**(code **)(*game + 8))(game,0x1d4c1), iVar2 == 0)) &&
     (this[0x70] != (StringManager)0x0)) {
    dVar3 = (double)ref2::io::System::getExactTime();
    if (10.0 <= dVar3 - *(double *)(this + 0x74)) {
      uVar1 = 0;
      *(double *)(this + 0x74) = -100.0;
      this[0x70] = (StringManager)0x0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


