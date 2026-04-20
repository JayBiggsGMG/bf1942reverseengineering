/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectReal::AIObjectReal
 * Entry: 0065dedc
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectReal::AIObjectReal(dice::bf::ai::AITemplate*, int,
   dice::ref2::world::IObject*) */

void __thiscall
dice::bf::ai::AIObjectReal::AIObjectReal
          (AIObjectReal *this,AITemplate *param_1,int param_2,IObject *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  AIObject::AIObject((AIObject *)this);
  *(undefined ***)this = &PTR_addRef_00942bb8;
  iVar3 = 0;
  *(undefined4 *)(this + 0x10) = 1;
  *(AITemplate **)(this + 0x38) = param_1;
  *(int *)(this + 8) = param_2;
  *(IObject **)(this + 0x3c) = param_3;
  for (iVar2 = 0; iVar1 = (**(code **)(*IAISettings::instance + 0x3c))(), iVar2 < iVar1 + 1;
      iVar2 = iVar2 + 1) {
    *(undefined4 *)(this + iVar3 + 0x2c) = 0xffffffff;
    iVar3 = iVar3 + 4;
  }
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  return;
}


