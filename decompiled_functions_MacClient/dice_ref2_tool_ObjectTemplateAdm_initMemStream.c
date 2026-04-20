/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::initMemStream
 * Entry: 00215d18
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::initMemStream() */

void __thiscall dice::ref2::tool::ObjectTemplateAdm::initMemStream(ObjectTemplateAdm *this)

{
  if (*(int **)(this + 0x804) == (int *)0x0) {
    SmartItf<dice::ref2::io::IMemStream,dice::ref2::io::IID_IMemStream>::create
              ((SmartItf<dice::ref2::io::IMemStream,dice::ref2::io::IID_IMemStream> *)(this + 0x804)
               ,(uint)-8.963642e-39);
  }
  else {
    (**(code **)(**(int **)(this + 0x804) + 0x3c))();
  }
  return;
}


