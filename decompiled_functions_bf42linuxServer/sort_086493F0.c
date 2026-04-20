// Original: sort
// Cleaned: sort
// Address: 0x086493F0


/* std::list<std::pair<float, dice::bf::ai::AIStrategicObject*>, std::allocator<std::pair<float,
   dice::bf::ai::AIStrategicObject*> > >::sort() */

void __thiscall
std::
list<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
::sort(list<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
       *this)

{
  int *piVar1;
  list *plVar2;
  int *piVar3;
  int **ppiVar4;
  list<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
  *this_00;
  _List_base<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
  *this_01;
  int iVar5;
  int iVar6;
  int *local_13c [63];
  undefined4 local_40;
  int *local_3c [4];
  int *local_2c [7];
  
  piVar3 = *(int **)this;
  if (((int *)*piVar3 != piVar3) && (*(int **)*piVar3 != piVar3)) {
    ppiVar4 = local_13c;
    iVar5 = 0x3f;
    local_2c[0] = (int *)__simple_alloc<std::_List_node<std::pair<float,dice::bf::ai::AIStrategicObject*>>,std::__default_alloc_template<true,0>>
                         ::allocate(1);
    *local_2c[0] = (int)local_2c[0];
    local_2c[0][1] = (int)local_2c[0];
    do {
      iVar5 = iVar5 + -1;
      piVar3 = (int *)__simple_alloc<std::_List_node<std::pair<float,dice::bf::ai::AIStrategicObject*>>,std::__default_alloc_template<true,0>>
                      ::allocate(1);
      *ppiVar4 = piVar3;
      *piVar3 = (int)piVar3;
      piVar3 = *ppiVar4;
      ppiVar4 = ppiVar4 + 1;
      piVar3[1] = (int)piVar3;
    } while (iVar5 != -1);
    iVar5 = 0;
    piVar3 = *(int **)this;
    if ((int *)*piVar3 != piVar3) {
      do {
        local_3c[0] = (int *)*local_2c[0];
        piVar3 = (int *)*piVar3;
        piVar1 = (int *)*piVar3;
        if ((local_3c[0] != piVar3) && (local_3c[0] != piVar1)) {
          *(int **)piVar1[1] = local_3c[0];
          *(int **)piVar3[1] = piVar1;
          *(int **)local_3c[0][1] = piVar3;
          iVar6 = local_3c[0][1];
          local_3c[0][1] = piVar1[1];
          piVar1[1] = piVar3[1];
          piVar3[1] = iVar6;
        }
        iVar6 = 0;
        if ((0 < iVar5) && ((int *)*local_13c[0] != local_13c[0])) {
          iVar6 = 0;
          this_00 = (list<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
                     *)local_13c;
          do {
            iVar6 = iVar6 + 1;
            merge(this_00,(list *)local_2c);
            piVar3 = local_2c[0];
            local_2c[0] = *(int **)this_00;
            *(int **)this_00 = piVar3;
            if (iVar5 <= iVar6) break;
            piVar3 = *(int **)(this_00 + 4);
            this_00 = this_00 + 4;
          } while ((int *)*piVar3 != piVar3);
        }
        piVar3 = local_2c[0];
        local_2c[0] = local_13c[iVar6];
        local_13c[iVar6] = piVar3;
        if (iVar6 == iVar5) {
          iVar5 = iVar5 + 1;
        }
        piVar3 = *(int **)this;
      } while ((int *)*piVar3 != piVar3);
    }
    if (1 < iVar5) {
      iVar6 = iVar5 + -1;
      plVar2 = (list *)local_13c;
      do {
        merge((list<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
               *)(plVar2 + 4),plVar2);
        iVar6 = iVar6 + -1;
        plVar2 = plVar2 + 4;
      } while (iVar6 != 0);
    }
    piVar3 = *(int **)this;
    *(int **)this = local_13c[iVar5 + -1];
    this_01 = (_List_base<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
               *)local_3c;
    local_13c[iVar5 + -1] = piVar3;
    while ((_List_base<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
            *)local_13c != this_01) {
      this_01 = this_01 + -4;
      _List_base<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
      ::clear(this_01);
      __default_alloc_template<true,0>::deallocate(*(void **)this_01,0x10);
    }
    _List_base<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
    ::clear((_List_base<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
             *)local_2c);
    __default_alloc_template<true,0>::deallocate(local_2c[0],0x10);
  }
  return;
}

