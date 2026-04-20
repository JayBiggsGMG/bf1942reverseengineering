/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::AsyncMultiStream::AsyncMultiStream
 * Entry: 00284898
 * Naming: semantic
 */


/* dice::ref2::io::AsyncMultiStream::AsyncMultiStream(dice::ref2::io::IAsyncStream*) */

void __thiscall
dice::ref2::io::AsyncMultiStream::AsyncMultiStream(AsyncMultiStream *this,IAsyncStream *param_1)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_0096a710;
  *(undefined ***)this = &PTR_addRef_0091a3a0;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(IAsyncStream **)(this + 0x14) = param_1;
  this[0x18] = (AsyncMultiStream)0x0;
  *(undefined4 *)(this + 0x1c) = 0xffffffff;
  if (param_1 != (IAsyncStream *)0x0) {
    (*(code *)**(undefined4 **)param_1)(param_1);
  }
  return;
}


