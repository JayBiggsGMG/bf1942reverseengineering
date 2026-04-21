/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::SpriteInfo::hasChanged
 * Entry: 002219a4
 * Naming: semantic
 */


/* dice::ref2::rend::SpriteInfo::hasChanged(dice::ref2::rend::TranslucentBucketDB*,
   dice::ref2::rend::SortInfo**, dice::ref2::rend::SpriteStateData**) */

undefined8 __thiscall
dice::ref2::rend::SpriteInfo::hasChanged
          (SpriteInfo *this,TranslucentBucketDB *param_1,SortInfo **param_2,
          SpriteStateData **param_3)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if (*(SpriteStateData **)(this + 0x44) != *param_3) {
    if (*(int *)(param_1 + 0x24) != 0) {
      if (*(uint *)(*param_2 + 8) >> 1 == 0) {
        (*(code *)**(undefined4 **)*param_2)();
        uVar1 = 1;
      }
    }
    *param_2 = (SortInfo *)this;
    *param_3 = *(SpriteStateData **)(this + 0x44);
  }
  return uVar1;
}


