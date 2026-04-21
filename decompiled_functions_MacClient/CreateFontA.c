/*
 * Program: Battlefield 1942
 * Function: _CreateFontA
 * Entry: 000274a8
 * Naming: semantic
 */


HFONT_Mac *
_CreateFontA(int param_1,int param_2,int param_3,int param_4,int param_5,ulong param_6,ulong param_7
            )

{
  HFONT_Mac *this;
  ulong in_stack_ffffff68;
  ulong in_stack_ffffff6c;
  ulong in_stack_ffffff70;
  ulong in_stack_ffffff74;
  ulong in_stack_ffffff78;
  ulong in_stack_ffffff7c;
  char *in_stack_ffffff80;
  
  this = operator_new(0x10);
  if (this != (HFONT_Mac *)0x0) {
    HFONT_Mac::HFONT_Mac
              (this,param_1,param_2,param_3,param_4,param_5,param_6,param_7,in_stack_ffffff68,
               in_stack_ffffff6c,in_stack_ffffff70,in_stack_ffffff74,in_stack_ffffff78,
               in_stack_ffffff7c,in_stack_ffffff80);
  }
  return this;
}


