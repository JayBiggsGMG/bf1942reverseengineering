/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPALookInDir::BAPALookInDir
 * Entry: 006e175c
 * Naming: semantic
 */


/* dice::bf::ai::BAPALookInDir::BAPALookInDir(dice::ref2::Vec3 const&, float,
   dice::bf::ai::BAPCondition*, unsigned long long, int) */

void __thiscall
dice::bf::ai::BAPALookInDir::BAPALookInDir
          (BAPALookInDir *this,Vec3 *param_1,float param_2,BAPCondition *param_3,ulonglong param_4,
          int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  BAPALook::BAPALook((BAPALook *)this,param_2,(BAPCondition *)param_1,param_4,param_5);
  uVar1 = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_1 + 8);
  *(undefined ***)this = &PTR_execute_00944548;
  *(undefined4 *)(this + 0x30) = uVar1;
  *(undefined4 *)(this + 0x34) = uVar2;
  *(undefined4 *)(this + 0x38) = uVar3;
  *(BAPALookInDir **)(*(int *)(this + 0x14) + 4) = this;
  return;
}


