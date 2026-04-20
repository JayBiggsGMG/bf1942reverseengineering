/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPrimaryShared::setSide
 * Entry: 0065db58
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPrimaryShared::setSide(int) */

void __thiscall
dice::bf::ai::AIObjectPrimaryShared::setSide(AIObjectPrimaryShared *this,int param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(this + 8) != param_1) {
    AIObjectShared::setSide((AIObjectShared *)this,param_1);
    for (puVar1 = *(undefined4 **)(this + 0x3c);
        puVar1 != (undefined4 *)(*(int *)(this + 0x3c) + *(int *)(this + 0x40) * 4);
        puVar1 = puVar1 + 1) {
      (**(code **)(*(int *)*puVar1 + 0x24))((int *)*puVar1,param_1);
    }
  }
  return;
}


