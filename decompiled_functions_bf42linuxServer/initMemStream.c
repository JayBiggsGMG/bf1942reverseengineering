// Original: initMemStream
// Cleaned: initMemStream
// Address: 0x084598B0


/* dice::ref2::tool::ObjectTemplateAdm::initMemStream() */

void __thiscall dice::ref2::tool::ObjectTemplateAdm::initMemStream(ObjectTemplateAdm *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x404);
  if (piVar1 == (int *)0x0) {
    SmartItf<dice::ref2::io::IMemStream,&dice::ref2::io::IID_IMemStream>::create
              ((SmartItf<dice::ref2::io::IMemStream,&dice::ref2::io::IID_IMemStream> *)
               (this + 0x404),io::CID_MemStream);
  }
  else {
    (**(code **)(*piVar1 + 0x3c))(piVar1);
  }
  return;
}

