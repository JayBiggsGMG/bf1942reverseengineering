// Original: updateInputs
// Cleaned: updateInputs
// Address: 0x080C35B0


/* dice::bf::Setup::updateInputs() */

undefined8 __regparm1 dice::bf::Setup::updateInputs(void)

{
  undefined4 in_EAX;
  longdouble lVar1;
  longdouble lVar2;
  longdouble lVar3;
  int in_stack_00000004;
  
  lVar1 = (longdouble)ref2::io::System::getExactTime();
  lVar3 = (longdouble)updateInputs()::oldTime;
  updateInputs()::thisSecond = (double)((longdouble)updateInputs()::thisSecond + (lVar1 - lVar3));
  lVar2 = (longdouble)*(float *)(in_stack_00000004 + 0xcc);
  *(undefined4 *)(in_stack_00000004 + 0x1c4) = 0;
  for (lVar3 = (lVar1 - lVar3) - lVar2; (longdouble)0 <= lVar3; lVar3 = lVar3 - lVar2) {
    updateInputs()::ticksThisSecond = updateInputs()::ticksThisSecond + 1;
    *(int *)(in_stack_00000004 + 0x1c4) = *(int *)(in_stack_00000004 + 0x1c4) + 1;
    updateInputs()::oldTime = (double)(lVar2 + (longdouble)updateInputs()::oldTime);
    lVar2 = (longdouble)*(float *)(in_stack_00000004 + 0xcc);
  }
  return CONCAT44(in_EAX,1);
}

