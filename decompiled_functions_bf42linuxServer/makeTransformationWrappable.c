// Original: makeTransformationWrappable
// Cleaned: makeTransformationWrappable
// Address: 0x0819F4A0


/* dice::ref2::world::ObjectDrawer::makeTransformationWrappable(dice::ref2::Mat4&) */

void __thiscall
dice::ref2::world::ObjectDrawer::makeTransformationWrappable(ObjectDrawer *this,Mat4 *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  iVar3 = (**(code **)(**(int **)(this + 0x20) + 0x5c))(*(int **)(this + 0x20));
  fVar1 = *(float *)(iVar3 + 0x34);
  fVar2 = *(float *)(iVar3 + 0x38);
  *(float *)(param_1 + 0x30) =
       (*(float *)(param_1 + 0x30) - *(float *)(iVar3 + 0x30)) + *(float *)(iVar3 + 0x30);
  *(float *)(param_1 + 0x34) = (*(float *)(param_1 + 0x34) - fVar1) + fVar1;
  *(float *)(param_1 + 0x38) = (*(float *)(param_1 + 0x38) - fVar2) + fVar2;
  return;
}

