// Original: AsyncMultiStream
// Cleaned: AsyncMultiStream
// Address: 0x08420A30


/* dice::ref2::io::AsyncMultiStream::AsyncMultiStream(dice::ref2::io::IAsyncStream*) */

void __thiscall
dice::ref2::io::AsyncMultiStream::AsyncMultiStream(AsyncMultiStream *this,IAsyncStream *param_1)

{
  *(undefined ***)this = &PTR_addRef_086f9028;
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

