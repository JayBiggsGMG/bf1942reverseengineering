/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectSecondaryShared::AIObjectSecondaryShared
 * Entry: 006602c4
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectSecondaryShared::AIObjectSecondaryShared(dice::bf::ai::AITemplate*, int,
   dice::ref2::world::IObject*) */

void __thiscall
dice::bf::ai::AIObjectSecondaryShared::AIObjectSecondaryShared
          (AIObjectSecondaryShared *this,AITemplate *param_1,int param_2,IObject *param_3)

{
  AIObjectShared::AIObjectShared((AIObjectShared *)this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR_addRef_00942d50;
  *(undefined4 *)(this + 0x38) = 1;
  *(undefined4 *)(this + 0x3c) = 0;
  return;
}


