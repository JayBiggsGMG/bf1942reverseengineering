// Original: AIObjectShared
// Cleaned: AIObjectShared
// Address: 0x085E1C00


/* dice::bf::ai::AIObjectShared::AIObjectShared(dice::bf::ai::AITemplate*, int,
   dice::ref2::world::IObject*) */

void __thiscall
dice::bf::ai::AIObjectShared::AIObjectShared
          (AIObjectShared *this,AITemplate *param_1,int param_2,IObject *param_3)

{
  int iVar1;
  
  AIObject::AIObject((AIObject *)this);
  *(AITemplate **)(this + 0x30) = param_1;
  *(undefined ***)this = &PTR_addRef_0870ed08;
  *(int *)(this + 8) = param_2;
  *(IObject **)(this + 0x34) = param_3;
  iVar1 = 0;
  *(undefined4 *)(this + 0x10) = 1;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  do {
    *(undefined4 *)(this + iVar1 * 4 + 0x14) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  return;
}

