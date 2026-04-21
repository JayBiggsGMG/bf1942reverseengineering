// Original: operator+=
// Cleaned: operator
// Address: 0x083D08F0


/* std::_Deque_iterator<unsigned int, unsigned int&, unsigned int*>::TEMPNAMEPLACEHOLDERVALUE(int)
    */

undefined8 __thiscall
std::_Deque_iterator<unsigned_int,unsigned_int&,unsigned_int*>::operator+=
          (_Deque_iterator<unsigned_int,unsigned_int&,unsigned_int*> *this,int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_ESI;
  
  uVar4 = param_1 + (*(int *)this - *(int *)(this + 4) >> 2);
  if (((int)uVar4 < 0) || (iVar3 = *(int *)this + param_1 * 4, 0x7f < (int)uVar4)) {
    if ((int)uVar4 < 1) {
      uVar2 = uVar4 >> 7 | 0xfe000000;
    }
    else {
      uVar2 = (int)uVar4 / 0x80;
    }
    piVar1 = (int *)(*(int *)(this + 0xc) + uVar2 * 4);
    *(int **)(this + 0xc) = piVar1;
    iVar3 = *piVar1;
    *(int *)(this + 4) = iVar3;
    *(int *)(this + 8) = iVar3 + 0x200;
    iVar3 = iVar3 + (uVar4 + uVar2 * -0x80) * 4;
  }
  *(int *)this = iVar3;
  return CONCAT44(unaff_ESI,this);
}

