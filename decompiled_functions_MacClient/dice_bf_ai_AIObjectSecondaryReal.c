/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectSecondaryReal::AIObjectSecondaryReal
 * Entry: 0065f910
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectSecondaryReal::AIObjectSecondaryReal(dice::bf::ai::AITemplate*, int,
   dice::ref2::world::IObject*) */

void __thiscall
dice::bf::ai::AIObjectSecondaryReal::AIObjectSecondaryReal
          (AIObjectSecondaryReal *this,AITemplate *param_1,int param_2,IObject *param_3)

{
  AIObjectReal::AIObjectReal((AIObjectReal *)this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR_addRef_00942c84;
  *(undefined4 *)(this + 0x40) = 1;
  *(undefined4 *)(this + 0x44) = 0;
  return;
}


