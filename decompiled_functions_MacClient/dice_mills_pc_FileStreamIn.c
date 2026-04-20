/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::FileStreamIn::FileStreamIn
 * Entry: 0021f840
 * Naming: semantic
 */


/* dice::mills::pc::FileStreamIn::FileStreamIn() */

void __thiscall dice::mills::pc::FileStreamIn::FileStreamIn(FileStreamIn *this)

{
  *(undefined **)this = &DAT_00969030;
  *(undefined ***)this = &PTR_open_00913fe0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  ref2::SmartItf<dice::ref2::io::IMemStream,dice::ref2::io::IID_IMemStream>::create
            ((SmartItf<dice::ref2::io::IMemStream,dice::ref2::io::IID_IMemStream> *)(this + 0xc),
             (uint)-8.963642e-39);
  this[8] = (FileStreamIn)0x1;
  return;
}


