/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPMedicAssist::init
 * Entry: 006a92bc
 * Naming: semantic
 */


/* dice::bf::ai::BBPMedicAssist::init(unsigned int, int, dice::bf::ai::Bot*) */

void __thiscall
dice::bf::ai::BBPMedicAssist::init(BBPMedicAssist *this,uint param_1,int param_2,Bot *param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_3 + 0xe0))(param_3);
  *(undefined1 *)(*(int *)(this + 4) + iVar1) = 1;
  iVar1 = (**(code **)(*(int *)param_3 + 0xe0))(param_3);
  *(uint *)(*(int *)(this + 0xc) + iVar1 * 4) = param_1;
  iVar1 = (**(code **)(*(int *)param_3 + 0xe0))(param_3);
  *(int *)(*(int *)(this + 0x10) + iVar1 * 4) = param_2;
  return;
}


