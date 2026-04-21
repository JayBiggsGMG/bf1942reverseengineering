// Original: setSide
// Cleaned: setSide
// Address: 0x085E11A0


/* dice::bf::ai::AIObjectSecondaryReal::setSide(int) */

void __thiscall
dice::bf::ai::AIObjectSecondaryReal::setSide(AIObjectSecondaryReal *this,int param_1)

{
  if (*(int *)(this + 8) != param_1) {
    AIObjectReal::setSide((AIObjectReal *)this,param_1);
    (**(code **)(**(int **)(this + 0x44) + 0x24))(*(undefined4 *)(this + 0x44),param_1);
  }
  return;
}

