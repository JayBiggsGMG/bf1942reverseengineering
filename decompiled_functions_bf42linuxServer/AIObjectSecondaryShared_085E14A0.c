// Original: AIObjectSecondaryShared
// Cleaned: AIObjectSecondaryShared
// Address: 0x085E14A0


/* dice::bf::ai::AIObjectSecondaryShared::AIObjectSecondaryShared(dice::bf::ai::AITemplate*, int,
   dice::ref2::world::IObject*, dice::bf::ai::AIObject*) */

void __thiscall
dice::bf::ai::AIObjectSecondaryShared::AIObjectSecondaryShared
          (AIObjectSecondaryShared *this,AITemplate *param_1,int param_2,IObject *param_3,
          AIObject *param_4)

{
  AIObjectShared::AIObjectShared((AIObjectShared *)this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR_addRef_0870ec28;
  *(AIObject **)(this + 0x3c) = param_4;
  *(undefined4 *)(this + 0x38) = 1;
  return;
}

