/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPrimaryReal::AIObjectPrimaryReal
 * Entry: 0065caf0
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0065cb44) */
/* dice::bf::ai::AIObjectPrimaryReal::AIObjectPrimaryReal(dice::bf::ai::AITemplate*, int,
   dice::ref2::world::IObject*) */

void __thiscall
dice::bf::ai::AIObjectPrimaryReal::AIObjectPrimaryReal
          (AIObjectPrimaryReal *this,AITemplate *param_1,int param_2,IObject *param_3)

{
  AIObjectReal::AIObjectReal((AIObjectReal *)this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR_addRef_00942a20;
  *(undefined4 *)(this + 0x40) = 1;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  return;
}


