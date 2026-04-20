// Original: merge
// Cleaned: merge
// Address: 0x0863F930


/* std::list<dice::bf::ai::(anonymous namespace)::SquareInfo,
   std::allocator<dice::bf::ai::(anonymous namespace)::SquareInfo>
   >::merge(std::list<dice::bf::ai::(anonymous namespace)::SquareInfo,
   std::allocator<dice::bf::ai::(anonymous namespace)::SquareInfo> >&) */

void __thiscall
std::
list<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
::merge(list<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
        *this,list *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  piVar1 = (int *)**(int **)this;
  piVar2 = *(int **)this;
  piVar3 = *(int **)param_1;
  piVar6 = piVar1;
  piVar4 = (int *)**(undefined4 **)param_1;
  while ((piVar7 = piVar4, piVar6 != piVar2 && (piVar7 != piVar3))) {
    if ((float)piVar6[3] <= (float)piVar7[3]) {
      piVar1 = (int *)*piVar6;
      piVar6 = piVar1;
      piVar4 = piVar7;
    }
    else {
      piVar4 = (int *)*piVar7;
      if (piVar6 != piVar4) {
        *(int **)piVar4[1] = piVar6;
        *(int **)piVar7[1] = piVar4;
        *(int **)piVar6[1] = piVar7;
        iVar5 = piVar6[1];
        piVar6[1] = piVar4[1];
        piVar4[1] = piVar7[1];
        piVar7[1] = iVar5;
        piVar6 = piVar1;
      }
    }
  }
  if ((piVar7 != piVar3) && (piVar2 != piVar3)) {
    *(int **)piVar3[1] = piVar2;
    *(int **)piVar7[1] = piVar3;
    *(int **)piVar2[1] = piVar7;
    iVar5 = piVar2[1];
    piVar2[1] = piVar3[1];
    piVar3[1] = piVar7[1];
    piVar7[1] = iVar5;
  }
  return;
}

