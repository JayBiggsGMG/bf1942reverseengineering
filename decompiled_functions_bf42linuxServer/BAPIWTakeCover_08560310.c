// Original: BAPIWTakeCover
// Cleaned: BAPIWTakeCover
// Address: 0x08560310


/* dice::bf::ai::BAPIWTakeCover::BAPIWTakeCover(unsigned int, dice::bf::ai::BAPStatement*, int) */

void __thiscall
dice::bf::ai::BAPIWTakeCover::BAPIWTakeCover
          (BAPIWTakeCover *this,uint param_1,BAPStatement *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  BAPInfoWrapper::BAPInfoWrapper((BAPInfoWrapper *)this,param_2,param_3);
  this[0x28] = (BAPIWTakeCover)0x1;
  piVar3 = informationManager;
  *(undefined ***)this = &PTR_execute_0870ce08;
  *(uint *)(this + 0x24) = param_1;
  if (((param_1 & 0xffff) == 0) ||
     (iVar1 = *piVar3 + (param_1 & 0xffff) * 8, (uint)*(ushort *)(iVar1 + -2) != param_1 >> 0x10)) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = *(int **)(iVar1 + -8);
  }
  if (piVar3 != (int *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(*piVar3 + 0x1c))(piVar3);
    *(undefined4 *)(this + 0x18) = *puVar2;
    *(undefined4 *)(this + 0x1c) = puVar2[1];
    *(undefined4 *)(this + 0x20) = puVar2[2];
  }
  *(BAPIWTakeCover **)(*(int *)(this + 0x14) + 4) = this;
  return;
}

