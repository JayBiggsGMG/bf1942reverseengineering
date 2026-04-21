// Original: Information
// Cleaned: Information
// Address: 0x085EE4B0


/* dice::bf::ai::Information::Information(dice::bf::ai::AIObject*, float) */

void __thiscall
dice::bf::ai::Information::Information(Information *this,AIObject *param_1,float param_2)

{
  int iVar1;
  
  *(float *)(this + 0x1c) = param_2;
  *(undefined ***)this = &PTR__Information_0870f3e8;
  *(AIObject **)(this + 0x20) = param_1;
  iVar1 = 0;
  do {
    *(undefined4 *)(this + iVar1 * 4 + 0x24) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  return;
}

