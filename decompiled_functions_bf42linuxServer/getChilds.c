// Original: getChilds
// Cleaned: getChilds
// Address: 0x08194690


/* dice::ref2::world::getChilds(dice::ref2::world::IObject*,
   std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&,
   dice::ref2::world::ObjectPredicator*, dice::ref2::world::ObjectPredicator*) */

void __regparm3
dice::ref2::world::getChilds
          (IObject *param_1,vector *param_2,ObjectPredicator *param_3,ObjectPredicator *param_4)

{
  undefined4 *puVar1;
  ObjectPredicator *pOVar2;
  ObjectPredicator *pOVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  ObjectPredicator *extraout_ECX;
  ObjectPredicator *extraout_ECX_00;
  ObjectPredicator *extraout_ECX_01;
  ObjectPredicator *extraout_ECX_02;
  undefined4 extraout_EDX;
  ulonglong uVar7;
  ulonglong uVar8;
  IObject *in_stack_00000008;
  undefined4 *in_stack_0000000c;
  undefined4 *in_stack_00000010;
  
  if ((in_stack_00000010 == (undefined4 *)0x0) ||
     (cVar4 = (**(code **)*in_stack_00000010)(), cVar4 == '\0')) {
    if ((in_stack_0000000c == (undefined4 *)0x0) ||
       (cVar4 = (**(code **)*in_stack_0000000c)(), cVar4 != '\0')) {
      puVar1 = *(undefined4 **)(in_stack_00000008 + 4);
      if (puVar1 == *(undefined4 **)(in_stack_00000008 + 8)) {
        std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
        _M_insert_aux((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                       *)in_stack_00000008,puVar1,&param_4,puVar1);
      }
      else {
        iVar5 = 0;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = param_4;
          iVar5 = *(int *)(in_stack_00000008 + 4);
        }
        *(int *)(in_stack_00000008 + 4) = iVar5 + 4;
      }
    }
    uVar7 = (**(code **)(*(int *)param_4 + 0x7c))(param_4);
    piVar6 = (int *)uVar7;
    uVar8 = uVar7 & 0xffffffff00000000;
    pOVar3 = extraout_ECX;
    if (piVar6 != (int *)0x0) {
      piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,IID_ILodObject,extraout_ECX,extraout_ECX);
      uVar8 = uVar7 & 0xffffffff;
      pOVar3 = extraout_ECX_00;
      if (piVar6 != (int *)0x0) {
        LodObject::m_forceHighestLod = 1;
        uVar8 = (**(code **)(*piVar6 + 0x28))(piVar6);
        LodObject::m_forceHighestLod = 0;
        pOVar3 = extraout_ECX_02;
      }
    }
    while( true ) {
      pOVar2 = (ObjectPredicator *)uVar8;
      if (pOVar2 == (ObjectPredicator *)0x0) break;
      getChilds(in_stack_00000008,(vector *)(uVar8 >> 0x20),pOVar3,pOVar2);
      uVar8 = CONCAT44(extraout_EDX,*(undefined4 *)(pOVar2 + 0x54));
      pOVar3 = extraout_ECX_01;
    }
  }
  return;
}

