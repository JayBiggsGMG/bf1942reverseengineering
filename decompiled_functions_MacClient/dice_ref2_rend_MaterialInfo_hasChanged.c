/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MaterialInfo::hasChanged
 * Entry: 00221934
 * Naming: semantic
 */


/* dice::ref2::rend::MaterialInfo::hasChanged(dice::ref2::rend::TranslucentBucketDB*,
   dice::ref2::rend::SortInfo**, dice::ref2::rend::SpriteStateData**) */

undefined8 __thiscall
dice::ref2::rend::MaterialInfo::hasChanged
          (MaterialInfo *this,TranslucentBucketDB *param_1,SortInfo **param_2,
          SpriteStateData **param_3)

{
  (*(code *)**(undefined4 **)this)(this,param_1);
  *param_3 = (SpriteStateData *)0x0;
  *param_2 = (SortInfo *)this;
  return 1;
}


