// Original: create
// Cleaned: create
// Address: 0x0842FAE0


/* dice::ref2::io::AsyncMultiStreamer::create(unsigned int, dice::ref2::IBase*) */

int dice::ref2::io::AsyncMultiStreamer::create(uint param_1,IBase *param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == (IBase *)0x0) {
    piVar2 = operator_new(0xc);
    *piVar2 = (int)&PTR_addRef_086f9068;
    piVar2[1] = 1;
    std::
    _List_base<dice::ref2::io::AsyncMultiStream*,std::allocator<dice::ref2::io::AsyncMultiStream*>>
    ::_List_base((allocator *)(piVar2 + 2));
    iVar1 = (**(code **)(*piVar2 + 8))(piVar2,param_1);
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

