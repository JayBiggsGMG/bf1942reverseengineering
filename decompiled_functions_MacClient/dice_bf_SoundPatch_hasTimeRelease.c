/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::hasTimeRelease
 * Entry: 003ccce0
 * Naming: semantic
 */


/* dice::bf::SoundPatch::hasTimeRelease(unsigned int) */

undefined8 __thiscall dice::bf::SoundPatch::hasTimeRelease(SoundPatch *this,uint param_1)

{
  BufferControl *this_00;
  undefined8 uVar1;
  int *piVar2;
  char cVar3;
  
  this_00 = *(BufferControl **)(*(int *)(this + 0x20) + param_1 * 4);
  if (this_00 == (BufferControl *)0x0) {
    uVar1 = 0;
  }
  else {
    piVar2 = (int *)BufferControl::getEffect(this_00,0);
    if ((piVar2 == (int *)0x0) || (cVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,7), cVar3 == '\0')) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}


