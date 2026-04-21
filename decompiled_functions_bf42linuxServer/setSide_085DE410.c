// Original: setSide
// Cleaned: setSide
// Address: 0x085DE410


/* dice::bf::ai::AIObjectPrimaryReal::setSide(int) */

void __thiscall dice::bf::ai::AIObjectPrimaryReal::setSide(AIObjectPrimaryReal *this,int param_1)

{
  int *piVar1;
  undefined4 extraout_EDX;
  undefined4 uVar2;
  undefined4 extraout_EDX_00;
  undefined4 *puVar3;
  
  if (*(int *)(this + 8) != param_1) {
    AIObjectReal::setSide((AIObjectReal *)this,param_1);
    puVar3 = *(undefined4 **)(this + 0x44);
    uVar2 = extraout_EDX;
    if (puVar3 != *(undefined4 **)(this + 0x48)) {
      do {
        piVar1 = (int *)*puVar3;
        puVar3 = puVar3 + 1;
        (**(code **)(*piVar1 + 0x24))(piVar1,*(undefined4 *)(this + 8),uVar2,uVar2);
        uVar2 = extraout_EDX_00;
      } while (puVar3 != *(undefined4 **)(this + 0x48));
    }
  }
  return;
}

