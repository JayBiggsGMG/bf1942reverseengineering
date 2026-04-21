// Original: cleanUnitDistances
// Cleaned: cleanUnitDistances
// Address: 0x08647730


/* dice::bf::ai::AIStrategicArea::cleanUnitDistances(int, int) */

void __thiscall
dice::bf::ai::AIStrategicArea::cleanUnitDistances(AIStrategicArea *this,int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  _List_node *p_Var4;
  _List_node *local_2c;
  
  iVar1 = param_1 * 4;
  if ((_List_node *)**(int **)(this + iVar1 + 0x178) != *(_List_node **)(this + iVar1 + 0x178)) {
    local_2c = (_List_node *)**(int **)(this + iVar1 + 0x178);
    do {
      uVar3 = *(uint *)(local_2c + 8) &
              (-2 << ((byte)param_2 & 0x1f) | 0xfffffffeU >> 0x20 - ((byte)param_2 & 0x1f));
      *(uint *)(local_2c + 8) = uVar3;
      if (uVar3 == 0) {
        p_Var4 = *(_List_node **)local_2c;
        piVar2 = *(int **)(local_2c + 4);
        *(int **)(p_Var4 + 4) = piVar2;
        *piVar2 = (int)p_Var4;
        std::
        __simple_alloc<std::_List_node<dice::bf::ai::AreaDistanceInfo>,std::__default_alloc_template<true,0>>
        ::deallocate(local_2c,1);
      }
      else {
        p_Var4 = *(_List_node **)local_2c;
      }
      local_2c = p_Var4;
    } while (p_Var4 != *(_List_node **)(this + iVar1 + 0x178));
  }
  return;
}

