// Original: beginMultiStream
// Cleaned: beginMultiStream
// Address: 0x08420890


/* dice::ref2::io::AsyncMultiStreamer::beginMultiStream(dice::ref2::io::IAsyncStream*) */

AsyncMultiStream * __thiscall
dice::ref2::io::AsyncMultiStreamer::beginMultiStream(AsyncMultiStreamer *this,IAsyncStream *param_1)

{
  int iVar1;
  AsyncMultiStream *this_00;
  int *piVar2;
  
  this_00 = operator_new(0x20);
  AsyncMultiStream::AsyncMultiStream(this_00,param_1);
  iVar1 = *(int *)(this + 8);
  piVar2 = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
  if (piVar2 != (int *)0xfffffff8) {
    piVar2[2] = (int)this_00;
  }
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  return this_00;
}

