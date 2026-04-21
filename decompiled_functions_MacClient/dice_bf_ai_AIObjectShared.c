/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectShared::AIObjectShared
 * Entry: 00660a60
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectShared::AIObjectShared(dice::bf::ai::AITemplate*, int,
   dice::ref2::world::IObject*) */

void __thiscall
dice::bf::ai::AIObjectShared::AIObjectShared
          (AIObjectShared *this,AITemplate *param_1,int param_2,IObject *param_3)

{
  AIObject::AIObject((AIObject *)this);
  *(undefined ***)this = &PTR_addRef_00942e1c;
  *(undefined4 *)(this + 0x10) = 1;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  *(AITemplate **)(this + 0x30) = param_1;
  *(int *)(this + 8) = param_2;
  *(IObject **)(this + 0x34) = param_3;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  return;
}


