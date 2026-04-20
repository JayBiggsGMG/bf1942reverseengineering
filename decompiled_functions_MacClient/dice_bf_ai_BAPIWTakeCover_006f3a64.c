/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPIWTakeCover::BAPIWTakeCover
 * Entry: 006f3a64
 * Naming: semantic
 */


/* dice::bf::ai::BAPIWTakeCover::BAPIWTakeCover(unsigned int, dice::bf::ai::BAPStatement*, int) */

void __thiscall
dice::bf::ai::BAPIWTakeCover::BAPIWTakeCover
          (BAPIWTakeCover *this,uint param_1,BAPStatement *param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  BAPInfoWrapper::BAPInfoWrapper((BAPInfoWrapper *)this,param_2,param_3);
  *(undefined ***)this = &PTR_execute_00944f38;
  *(uint *)(this + 0x24) = param_1;
  this[0x28] = (BAPIWTakeCover)0x1;
  if (((param_1 & 0xffff) == 0) ||
     (puVar3 = (undefined4 *)(*informationManager + ((param_1 & 0xffff) - 1) * 8),
     param_1 >> 0x10 != (uint)*(ushort *)(puVar3 + 1))) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)*puVar3;
  }
  if (piVar2 != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x1c))();
    uVar1 = puVar3[1];
    *(undefined4 *)(this + 0x18) = *puVar3;
    *(undefined4 *)(this + 0x1c) = uVar1;
    *(undefined4 *)(this + 0x20) = puVar3[2];
  }
  *(BAPIWTakeCover **)(*(int *)(this + 0x14) + 4) = this;
  return;
}


