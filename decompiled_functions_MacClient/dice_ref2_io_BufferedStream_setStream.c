/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BufferedStream::setStream
 * Entry: 002854e8
 * Naming: semantic
 */


/* dice::ref2::io::BufferedStream::setStream(dice::ref2::io::IStream*) */

void __thiscall dice::ref2::io::BufferedStream::setStream(BufferedStream *this,IStream *param_1)

{
  undefined4 uVar1;
  
  flushWrite(this);
  if (*(int **)(this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x10) + 4))();
    *(undefined4 *)(this + 0x10) = 0;
  }
  *(IStream **)(this + 0x10) = param_1;
  if (param_1 != (IStream *)0x0) {
    (*(code *)**(undefined4 **)param_1)(param_1);
  }
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 4))();
    *(undefined4 *)(this + 0x14) = 0;
  }
  if (param_1 != (IStream *)0x0) {
    uVar1 = (**(code **)(*(int *)param_1 + 8))(param_1,0x7ea9fdfd);
    *(undefined4 *)(this + 0x14) = uVar1;
  }
  if (*(undefined4 **)(this + 0x14) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0x14))();
  }
  if (*(int **)(this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x18) + 4))();
    *(undefined4 *)(this + 0x18) = 0;
  }
  if (param_1 != (IStream *)0x0) {
    uVar1 = (**(code **)(*(int *)param_1 + 8))(param_1,0xb4fa63fc);
    *(undefined4 *)(this + 0x18) = uVar1;
  }
  if (*(undefined4 **)(this + 0x18) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0x18))();
  }
  return;
}


