// Original: operator+=
// Cleaned: operator
// Address: 0x0853A380


/* std::_Deque_iterator<dice::bf::ai::MapPos, dice::bf::ai::MapPos&,
   dice::bf::ai::MapPos*>::TEMPNAMEPLACEHOLDERVALUE(int) */

undefined8 __thiscall
std::_Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>::operator+=
          (_Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*> *this,
          int param_1)

{
  int *piVar1;
  undefined4 in_EAX;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_1 + (*(int *)this - *(int *)(this + 4) >> 2) * -0x55555555;
  if (((int)uVar4 < 0) || (0x29 < (int)uVar4)) {
    if ((int)uVar4 < 1) {
      uVar3 = (uVar4 ^ 0xffffffff) / 0x2a ^ 0xffffffff;
    }
    else {
      uVar3 = (int)uVar4 / 0x2a;
    }
    piVar1 = (int *)(*(int *)(this + 0xc) + uVar3 * 4);
    *(int **)(this + 0xc) = piVar1;
    iVar2 = *piVar1;
    *(int *)(this + 4) = iVar2;
    *(int *)(this + 8) = iVar2 + 0x1f8;
    iVar2 = iVar2 + (uVar4 + uVar3 * -0x2a) * 0xc;
  }
  else {
    iVar2 = *(int *)this + param_1 * 0xc;
  }
  *(int *)this = iVar2;
  return CONCAT44(in_EAX,this);
}

