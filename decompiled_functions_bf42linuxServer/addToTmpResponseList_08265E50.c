// Original: addToTmpResponseList
// Cleaned: addToTmpResponseList
// Address: 0x08265E50


/* dice::ref2::world::StaticResponsePhysics::addToTmpResponseList(dice::ref2::world::IObject const*)
    */

void __regparm1 dice::ref2::world::StaticResponsePhysics::addToTmpResponseList(IObject *param_1)

{
  char cVar1;
  IObject *pIVar2;
  int *in_stack_00000008;
  int *local_10;
  
  if (in_stack_00000008 != (int *)0x0) {
    local_10 = (int *)in_stack_00000008[0x19];
    if (local_10 != (int *)0x0) {
      cVar1 = (**(code **)(*local_10 + 0x50))(local_10);
      if (cVar1 != '\0') {
        if (DAT_08736dc4 == DAT_08736dc8) {
          std::
          vector<dice::ref2::world::IResponsePhysics*,std::allocator<dice::ref2::world::IResponsePhysics*>>
          ::_M_insert_aux((vector<dice::ref2::world::IResponsePhysics*,std::allocator<dice::ref2::world::IResponsePhysics*>>
                           *)&tmpResponseList,DAT_08736dc4,&local_10,DAT_08736dc4);
        }
        else {
          if (DAT_08736dc4 != (int *)0x0) {
            *DAT_08736dc4 = (int)local_10;
          }
          DAT_08736dc4 = DAT_08736dc4 + 1;
        }
      }
    }
    addToTmpResponseList((IObject *)in_stack_00000008[0x15]);
    pIVar2 = (IObject *)(**(code **)(*in_stack_00000008 + 0x7c))();
    addToTmpResponseList(pIVar2);
  }
  return;
}

