// Original: size
// Cleaned: size
// Address: 0x08119790


/* dice::bf::ActionBuffer::size() const */

undefined8 __thiscall dice::bf::ActionBuffer::size(ActionBuffer *this)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  for (puVar1 = (undefined4 *)**(undefined4 **)this; puVar1 != *(undefined4 **)this;
      puVar1 = (undefined4 *)*puVar1) {
    iVar2 = iVar2 + 1;
  }
  return CONCAT44(puVar1,iVar2);
}

