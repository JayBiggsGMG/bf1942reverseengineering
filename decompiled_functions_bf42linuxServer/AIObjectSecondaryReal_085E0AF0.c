// Original: AIObjectSecondaryReal
// Cleaned: AIObjectSecondaryReal
// Address: 0x085E0AF0


/* dice::bf::ai::AIObjectSecondaryReal::AIObjectSecondaryReal(dice::bf::ai::AITemplate*, int,
   dice::ref2::world::IObject*, dice::bf::ai::AIObject*) */

void __thiscall
dice::bf::ai::AIObjectSecondaryReal::AIObjectSecondaryReal
          (AIObjectSecondaryReal *this,AITemplate *param_1,int param_2,IObject *param_3,
          AIObject *param_4)

{
  AIObjectReal::AIObjectReal((AIObjectReal *)this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR_addRef_0870eb48;
  *(AIObject **)(this + 0x44) = param_4;
  *(undefined4 *)(this + 0x40) = 1;
  return;
}

