// Original: setStream
// Cleaned: setStream
// Address: 0x08421BE0


/* dice::ref2::io::BufferedStream::setStream(dice::ref2::io::IStream*) */

void __thiscall dice::ref2::io::BufferedStream::setStream(BufferedStream *this,IStream *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  
  flushWrite();
  piVar1 = *(int **)(this + 0x10);
  uVar3 = extraout_ECX;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
    *(undefined4 *)(this + 0x10) = 0;
    uVar3 = extraout_ECX_05;
  }
  *(IStream **)(this + 0x10) = param_1;
  if (param_1 != (IStream *)0x0) {
    (*(code *)**(undefined4 **)param_1)(param_1);
    uVar3 = extraout_ECX_00;
  }
  piVar1 = *(int **)(this + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
    *(undefined4 *)(this + 0x14) = 0;
    uVar3 = extraout_ECX_04;
  }
  if (param_1 != (IStream *)0x0) {
    uVar3 = (**(code **)(*(int *)param_1 + 8))(param_1,IID_INonlinearStream,uVar3,uVar3);
    *(undefined4 *)(this + 0x14) = uVar3;
    uVar3 = extraout_ECX_01;
  }
  puVar2 = *(undefined4 **)(this + 0x14);
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(puVar2);
    uVar3 = extraout_ECX_03;
  }
  piVar1 = *(int **)(this + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
    *(undefined4 *)(this + 0x18) = 0;
    uVar3 = extraout_ECX_02;
  }
  if (param_1 != (IStream *)0x0) {
    uVar3 = (**(code **)(*(int *)param_1 + 8))(param_1,IID_IAsyncStream,uVar3,uVar3);
    *(undefined4 *)(this + 0x18) = uVar3;
  }
  puVar2 = *(undefined4 **)(this + 0x18);
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(puVar2);
  }
  return;
}

