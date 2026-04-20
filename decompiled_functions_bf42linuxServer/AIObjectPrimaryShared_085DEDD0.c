// Original: AIObjectPrimaryShared
// Cleaned: AIObjectPrimaryShared
// Address: 0x085DEDD0


/* dice::bf::ai::AIObjectPrimaryShared::AIObjectPrimaryShared(dice::bf::ai::AITemplate*, int,
   dice::ref2::world::IObject*) */

void __thiscall
dice::bf::ai::AIObjectPrimaryShared::AIObjectPrimaryShared
          (AIObjectPrimaryShared *this,AITemplate *param_1,int param_2,IObject *param_3)

{
  undefined4 local_24;
  undefined1 local_20 [20];
  
  AIObjectShared::AIObjectShared((AIObjectShared *)this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR_addRef_0870e988;
  *(undefined4 *)(this + 0x38) = 1;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  local_24 = 0;
  if (*(int *)(this + 0x40) - *(int *)(this + 0x3c) >> 2 == 0) {
    std::vector<dice::bf::ai::AIObject*,std::allocator<dice::bf::ai::AIObject*>>::_M_fill_insert
              ((vector<dice::bf::ai::AIObject*,std::allocator<dice::bf::ai::AIObject*>> *)
               (this + 0x3c),*(undefined4 *)(this + 0x40),0,&local_24);
  }
  else {
    std::vector<dice::bf::ai::AIObject*,std::allocator<dice::bf::ai::AIObject*>>::erase
              (local_20,(vector<dice::bf::ai::AIObject*,std::allocator<dice::bf::ai::AIObject*>> *)
                        (this + 0x3c),*(int *)(this + 0x3c),*(undefined4 *)(this + 0x40));
  }
  return;
}

