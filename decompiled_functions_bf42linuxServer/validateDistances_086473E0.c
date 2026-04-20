// Original: validateDistances
// Cleaned: validateDistances
// Address: 0x086473E0


/* dice::bf::ai::AIStrategicArea::validateDistances(int, int) */

void __thiscall
dice::bf::ai::AIStrategicArea::validateDistances(AIStrategicArea *this,int param_1,int param_2)

{
  _Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,float>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,float>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
  *this_00;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (*(char *)(param_2 + *(int *)(this + param_1 * 4 + 0x154)) != '\0') {
    *(undefined1 *)(param_2 + *(int *)(this + param_1 * 4 + 0x154)) = 0;
    std::
    _List_base<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
    ::clear((_List_base<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
             *)(param_2 * 4 + *(int *)(this + param_1 * 4 + 0x160)));
    iVar1 = param_2 * 0xc;
    piVar3 = (int *)(iVar1 + *(int *)(this + param_1 * 4 + 0x168));
    if (piVar3[1] != 0) {
      std::
      _Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>
      ::_M_erase(*(_Rb_tree_node **)(*piVar3 + 4));
      *(int *)(*piVar3 + 8) = *piVar3;
      *(undefined4 *)(*piVar3 + 4) = 0;
      *(int *)(*piVar3 + 0xc) = *piVar3;
      piVar3[1] = 0;
    }
    iVar2 = *(int *)(this + param_1 * 4 + 0x170);
    this_00 = (_Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,float>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,float>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
               *)(iVar1 + iVar2);
    if (*(int *)(this_00 + 4) != 0) {
      std::
      _Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,float>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,float>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
      ::_M_erase(this_00,*(_Rb_tree_node **)(*(int *)this_00 + 4));
      *(int *)(*(int *)this_00 + 8) = *(int *)this_00;
      *(undefined4 *)(*(int *)this_00 + 4) = 0;
      *(int *)(*(int *)this_00 + 0xc) = *(int *)this_00;
      *(undefined4 *)(this_00 + 4) = 0;
      iVar2 = *(int *)(this + param_1 * 4 + 0x170);
    }
    getDistances(this,param_1,(list *)(param_2 * 4 + *(int *)(this + param_1 * 4 + 0x160)),
                 (map *)(iVar1 + *(int *)(this + param_1 * 4 + 0x168)),(map *)(iVar1 + iVar2),
                 1 << ((byte)param_2 & 0x1f));
  }
  return;
}

