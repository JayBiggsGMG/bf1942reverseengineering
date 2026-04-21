// Original: AIObjectReal
// Cleaned: AIObjectReal
// Address: 0x085DF810


/* dice::bf::ai::AIObjectReal::AIObjectReal(dice::bf::ai::AITemplate*, int,
   dice::ref2::world::IObject*) */

void __thiscall
dice::bf::ai::AIObjectReal::AIObjectReal
          (AIObjectReal *this,AITemplate *param_1,int param_2,IObject *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  AIObject::AIObject((AIObject *)this);
  *(AITemplate **)(this + 0x38) = param_1;
  *(undefined ***)this = &PTR_addRef_0870ea68;
  *(int *)(this + 8) = param_2;
  *(undefined4 *)(this + 0x10) = 1;
  *(IObject **)(this + 0x3c) = param_3;
  while( true ) {
    iVar1 = (**(code **)(*IAISettings::instance + 0x3c))(IAISettings::instance);
    if (iVar1 + 1 <= iVar2) break;
    *(undefined4 *)(this + iVar2 * 4 + 0x2c) = 0xffffffff;
    iVar2 = iVar2 + 1;
  }
  iVar2 = 0;
  do {
    *(undefined4 *)(this + iVar2 * 4 + 0x14) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 6);
  return;
}

