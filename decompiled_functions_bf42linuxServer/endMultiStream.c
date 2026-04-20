// Original: endMultiStream
// Cleaned: endMultiStream
// Address: 0x08420900


/* dice::ref2::io::AsyncMultiStreamer::endMultiStream(dice::ref2::io::IAsyncMultiStream*) */

undefined4 __thiscall
dice::ref2::io::AsyncMultiStreamer::endMultiStream
          (AsyncMultiStreamer *this,IAsyncMultiStream *param_1)

{
  int *piVar1;
  IAsyncMultiStream *pIVar2;
  int iVar3;
  int *local_5c;
  
  local_5c = (int *)**(int **)(this + 8);
  piVar1 = *(int **)(this + 8);
  if (local_5c != piVar1) {
    pIVar2 = (IAsyncMultiStream *)local_5c[2];
    while ((pIVar2 != param_1 && (local_5c = (int *)*local_5c, local_5c != piVar1))) {
      pIVar2 = (IAsyncMultiStream *)local_5c[2];
    }
  }
  if (local_5c != piVar1) {
    iVar3 = *local_5c;
    piVar1 = (int *)local_5c[1];
    *(int **)(iVar3 + 4) = piVar1;
    *piVar1 = iVar3;
    std::__default_alloc_template<true,0>::deallocate(local_5c,0xc);
  }
  return 0;
}

