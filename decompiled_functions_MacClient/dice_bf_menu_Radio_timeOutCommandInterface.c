/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Radio::timeOutCommandInterface
 * Entry: 0043b85c
 * Naming: semantic
 */


/* dice::bf::menu::Radio::timeOutCommandInterface() */

undefined8 __thiscall dice::bf::menu::Radio::timeOutCommandInterface(Radio *this)

{
  if (this[0x165] == (Radio)0x0) {
    *(undefined4 *)(this + 0x10) = 8;
  }
  else {
    *(undefined4 *)(this + 0x10) = 0;
  }
  return 1;
}


