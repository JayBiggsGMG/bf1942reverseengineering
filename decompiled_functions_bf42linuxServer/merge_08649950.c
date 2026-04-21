// Original: merge
// Cleaned: merge
// Address: 0x08649950


/* std::list<std::pair<float, dice::bf::ai::AIStrategicObject*>, std::allocator<std::pair<float,
   dice::bf::ai::AIStrategicObject*> > >::merge(std::list<std::pair<float,
   dice::bf::ai::AIStrategicObject*>, std::allocator<std::pair<float,
   dice::bf::ai::AIStrategicObject*> > >&) */

void __thiscall
std::
list<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
::merge(list<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
        *this,list *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  int *piVar7;
  int *piVar8;
  
  piVar1 = (int *)**(int **)this;
  piVar2 = *(int **)this;
  piVar3 = *(int **)param_1;
  piVar7 = piVar1;
  piVar4 = (int *)**(undefined4 **)param_1;
  while ((piVar8 = piVar4, piVar7 != piVar2 && (piVar8 != piVar3))) {
    bVar6 = false;
    if (((float)piVar8[2] < (float)piVar7[2]) ||
       (((float)piVar8[2] <= (float)piVar7[2] && ((uint)piVar8[3] < (uint)piVar7[3])))) {
      bVar6 = true;
    }
    if (bVar6) {
      piVar4 = (int *)*piVar8;
      if (piVar7 != piVar4) {
        *(int **)piVar4[1] = piVar7;
        *(int **)piVar8[1] = piVar4;
        *(int **)piVar7[1] = piVar8;
        iVar5 = piVar7[1];
        piVar7[1] = piVar4[1];
        piVar4[1] = piVar8[1];
        piVar8[1] = iVar5;
        piVar7 = piVar1;
      }
    }
    else {
      piVar1 = (int *)*piVar7;
      piVar7 = piVar1;
      piVar4 = piVar8;
    }
  }
  if ((piVar8 != piVar3) && (piVar2 != piVar3)) {
    *(int **)piVar3[1] = piVar2;
    *(int **)piVar8[1] = piVar3;
    *(int **)piVar2[1] = piVar8;
    iVar5 = piVar2[1];
    piVar2[1] = piVar3[1];
    piVar3[1] = piVar8[1];
    piVar8[1] = iVar5;
  }
  return;
}

