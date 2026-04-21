// Original: merge
// Cleaned: merge
// Address: 0x080DF040


/* std::list<(anonymous namespace)::ConfigValue, std::allocator<(anonymous namespace)::ConfigValue>
   >::merge(std::list<(anonymous namespace)::ConfigValue, std::allocator<(anonymous
   namespace)::ConfigValue> >&) */

void __thiscall
std::list<(anonymous_namespace)::ConfigValue,std::allocator<(anonymous_namespace)::ConfigValue>>::
merge(list<(anonymous_namespace)::ConfigValue,std::allocator<(anonymous_namespace)::ConfigValue>>
      *this,list *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  char cVar7;
  
  piVar1 = (int *)**(undefined4 **)this;
  piVar2 = *(int **)this;
  piVar3 = *(int **)param_1;
  piVar5 = (int *)**(undefined4 **)param_1;
  while ((piVar6 = piVar5, piVar1 != piVar2 && (piVar6 != piVar3))) {
    cVar7 = (anonymous_namespace)::operator<
                      ((ConfigValue *)(piVar6 + 2),(ConfigValue *)(piVar1 + 2));
    if (cVar7 == '\0') {
      piVar1 = (int *)*piVar1;
      piVar5 = piVar6;
    }
    else {
      piVar5 = (int *)*piVar6;
      if (piVar1 != piVar5) {
        *(int **)piVar5[1] = piVar1;
        *(int **)piVar6[1] = piVar5;
        *(int **)piVar1[1] = piVar6;
        iVar4 = piVar1[1];
        piVar1[1] = piVar5[1];
        piVar5[1] = piVar6[1];
        piVar6[1] = iVar4;
      }
    }
  }
  if ((piVar6 != piVar3) && (piVar2 != piVar3)) {
    *(int **)piVar3[1] = piVar2;
    *(int **)piVar6[1] = piVar3;
    *(int **)piVar2[1] = piVar6;
    iVar4 = piVar2[1];
    piVar2[1] = piVar3[1];
    piVar3[1] = piVar6[1];
    piVar6[1] = iVar4;
  }
  return;
}

