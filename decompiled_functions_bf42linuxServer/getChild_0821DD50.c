// Original: getChild
// Cleaned: getChild
// Address: 0x0821DD50


/* dice::ref2::world::LodObject::getChild() const */

undefined4 __regparm1 dice::ref2::world::LodObject::getChild(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_stack_00000004;
  
  if (m_forceHighestLod == '\0') {
    iVar1 = (**(code **)(**(int **)(in_stack_00000004 + 0x118) + 0xc))
                      (*(undefined4 *)(in_stack_00000004 + 0x118));
    puVar2 = (undefined4 *)(iVar1 * 4 + *(int *)(in_stack_00000004 + 0x10c));
  }
  else {
    puVar2 = *(undefined4 **)(in_stack_00000004 + 0x10c);
  }
  return *puVar2;
}

