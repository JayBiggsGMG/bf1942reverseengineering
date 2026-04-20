// Original: createMemoryPool
// Cleaned: createMemoryPool
// Address: 0x083690B0


/* dice::ref2::createMemoryPool(int, int, bool, unsigned int) */

int * __thiscall
dice::ref2::createMemoryPool(ref2 *this,int param_1,int param_2,bool param_3,uint param_4)

{
  int *piVar1;
  undefined3 in_stack_00000011;
  
  if (_param_3 == 0) {
    piVar1 = (int *)(**(code **)(*classManager + 0x24))(classManager,0x9c45,0);
  }
  else {
    piVar1 = (int *)(**(code **)(*classManager + 0x28))(classManager,_param_3,0x9c45,0);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1c))(piVar1,this,param_1,param_2 & 0xff);
  }
  return piVar1;
}

