/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPrimaryReal::setSide
 * Entry: 0065d078
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPrimaryReal::setSide(int) */

void __thiscall dice::bf::ai::AIObjectPrimaryReal::setSide(AIObjectPrimaryReal *this,int param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(this + 8) != param_1) {
    AIObjectReal::setSide((AIObjectReal *)this,param_1);
    for (puVar1 = *(undefined4 **)(this + 0x44);
        puVar1 != (undefined4 *)(*(int *)(this + 0x44) + *(int *)(this + 0x48) * 4);
        puVar1 = puVar1 + 1) {
      (**(code **)(*(int *)*puVar1 + 0x24))((int *)*puVar1,*(undefined4 *)(this + 8));
    }
  }
  return;
}


