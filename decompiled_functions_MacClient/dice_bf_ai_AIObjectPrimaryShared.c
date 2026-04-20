/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPrimaryShared::AIObjectPrimaryShared
 * Entry: 0065d590
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0065d5e4) */
/* dice::bf::ai::AIObjectPrimaryShared::AIObjectPrimaryShared(dice::bf::ai::AITemplate*, int,
   dice::ref2::world::IObject*) */

void __thiscall
dice::bf::ai::AIObjectPrimaryShared::AIObjectPrimaryShared
          (AIObjectPrimaryShared *this,AITemplate *param_1,int param_2,IObject *param_3)

{
  AIObjectShared::AIObjectShared((AIObjectShared *)this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR_addRef_00942aec;
  *(undefined4 *)(this + 0x38) = 1;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  return;
}


