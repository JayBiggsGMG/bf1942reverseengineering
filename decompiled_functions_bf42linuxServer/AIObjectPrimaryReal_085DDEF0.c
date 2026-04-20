// Original: AIObjectPrimaryReal
// Cleaned: AIObjectPrimaryReal
// Address: 0x085DDEF0


/* dice::bf::ai::AIObjectPrimaryReal::AIObjectPrimaryReal(dice::bf::ai::AITemplate*, int,
   dice::ref2::world::IObject*) */

void __thiscall
dice::bf::ai::AIObjectPrimaryReal::AIObjectPrimaryReal
          (AIObjectPrimaryReal *this,AITemplate *param_1,int param_2,IObject *param_3)

{
  undefined4 local_24;
  undefined1 local_20 [20];
  
  AIObjectReal::AIObjectReal((AIObjectReal *)this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR_addRef_0870e8a8;
  *(undefined4 *)(this + 0x40) = 1;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  local_24 = 0;
  if (*(int *)(this + 0x48) - *(int *)(this + 0x44) >> 2 == 0) {
    std::vector<dice::bf::ai::AIObject*,std::allocator<dice::bf::ai::AIObject*>>::_M_fill_insert
              ((vector<dice::bf::ai::AIObject*,std::allocator<dice::bf::ai::AIObject*>> *)
               (this + 0x44),*(undefined4 *)(this + 0x48),0,&local_24);
  }
  else {
    std::vector<dice::bf::ai::AIObject*,std::allocator<dice::bf::ai::AIObject*>>::erase
              (local_20,(vector<dice::bf::ai::AIObject*,std::allocator<dice::bf::ai::AIObject*>> *)
                        (this + 0x44),*(int *)(this + 0x44),*(undefined4 *)(this + 0x48));
  }
  return;
}

