/*
 * Program: Battlefield 1942
 * Function: dice::meme::DynamicIndexPointer::padIndex
 * Entry: 00521d10
 * Naming: semantic
 */


/* dice::meme::DynamicIndexPointer::padIndex(int) */

undefined8 __thiscall
dice::meme::DynamicIndexPointer::padIndex(DynamicIndexPointer *this,int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + 1;
  if (iVar1 == *(int *)(this + 0x14)) {
    return 0;
  }
  if (iVar1 == *(int *)(this + 0x18)) {
    return 1;
  }
  if (iVar1 == *(int *)(this + 0x1c)) {
    return 2;
  }
  if (iVar1 == *(int *)(this + 0x20)) {
    return 3;
  }
  return 0;
}


