/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneBuffer::newTone
 * Entry: 003cd7a0
 * Naming: semantic
 */


/* dice::bf::ToneBuffer::newTone() */

int * __thiscall dice::bf::ToneBuffer::newTone(ToneBuffer *this)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = (int *)ITone::create();
  cVar2 = (**(code **)(*piVar1 + 100))(piVar1,(longlong)(int)this + 0xc,this[0x18],this[0x1a]);
  if (cVar2 == '\0') {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x54))(piVar1);
    }
    piVar1 = (int *)0x0;
  }
  else {
    (**(code **)(*piVar1 + 0x4c))(piVar1,*(undefined4 *)(this + 0x9c));
    (**(code **)(*piVar1 + 0x48))(piVar1,*(undefined4 *)(this + 0x98));
  }
  return piVar1;
}


