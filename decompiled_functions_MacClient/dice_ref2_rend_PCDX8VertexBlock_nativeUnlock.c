/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlock::nativeUnlock
 * Entry: 002424cc
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlock::nativeUnlock() */

undefined8 __thiscall dice::ref2::rend::PCDX8VertexBlock::nativeUnlock(PCDX8VertexBlock *this)

{
  int iVar2;
  undefined8 uVar1;
  
  if ((*(int **)(this + 0x4c) == (int *)0x0) ||
     (iVar2 = (**(code **)(**(int **)(this + 0x4c) + 0x30))(), -1 < iVar2)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


