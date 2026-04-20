/*
 * Program: Battlefield 1942
 * Function: MacJoyElement::MacJoyElement
 * Entry: 0000f474
 * Naming: semantic
 */


/* MacJoyElement::MacJoyElement() */

void * __thiscall MacJoyElement::MacJoyElement(MacJoyElement *this)

{
  void *pvVar1;
  
  *(undefined4 *)this = 0;
  pvVar1 = _memset(this + 4,0,0x13c);
  *(undefined4 *)(this + 0x140) = 0xffffffff;
  return pvVar1;
}


