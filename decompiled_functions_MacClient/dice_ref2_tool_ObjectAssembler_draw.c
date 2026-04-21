/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectAssembler::draw
 * Entry: 001e6f4c
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectAssembler::draw(dice::ref2::fx::IFont*, dice::ref2::rend::IRenderView*)
    */

void __thiscall
dice::ref2::tool::ObjectAssembler::draw(ObjectAssembler *this,IFont *param_1,IRenderView *param_2)

{
  ObjectAssembler *pOVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined8 uVar5;
  int iVar7;
  int iVar8;
  ICompositeObject *pIVar9;
  pair *ppVar10;
  char *pcVar11;
  int *piVar12;
  ulonglong uVar6;
  __tree_node_base *local_80;
  uint local_7c;
  int local_78;
  string local_74;
  char acStack_73 [7];
  char *local_6c;
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [12];
  string asStack_44 [68];
  
  if (this[0x69] == (ObjectAssembler)0x0) {
    create(this);
    this[0x69] = (ObjectAssembler)0x1;
  }
  if ((this[0x68] != (ObjectAssembler)0x0) && (param_2 != (IRenderView *)0x0)) {
    piVar12 = (int *)0x0;
    for (pOVar1 = *(ObjectAssembler **)(this + 0x1c); pOVar1 != this + 0x18;
        pOVar1 = *(ObjectAssembler **)(pOVar1 + 4)) {
      piVar12 = *(int **)(pOVar1 + 8);
    }
    rend::States::push();
    DAT_009ba9ce = 0;
    DAT_009b1fc8 = 1;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x16,1);
    iVar7 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x16) == '\0') {
      iVar2 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x16;
      *(int *)(iVar7 + 0x280) = iVar2 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x16) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x920) = 1;
    DAT_009baa01 = 0;
    DAT_009b1dcc = 1;
    DAT_009b1ddc = 2;
    DAT_009b1dec = 0;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,1,1);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,2,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,3,0);
    iVar7 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x49) == '\0') {
      iVar2 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x49;
      *(int *)(iVar7 + 0x280) = iVar2 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x49) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x724) = 1;
    *(undefined4 *)(rend::States::m_topStack + 0x734) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x744) = 0;
    DAT_009ba9c3 = 0;
    DAT_009b1a18 = 0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,7,0);
    iVar7 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0xb) == '\0') {
      iVar2 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0xb;
      *(int *)(iVar7 + 0x280) = iVar2 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0xb) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x370) = 0;
    uVar5 = (**(code **)(*(int *)param_1 + 0x2c))(param_1);
    (**(code **)(*(int *)param_1 + 0x28))(param_1,0xffffffffff00ff00);
    if (piVar12 == (int *)0x0) {
      iVar7 = (**(code **)(*world::objectManager + 0x28))();
      local_80 = *(__tree_node_base **)(iVar7 + 8);
      while (local_80 != (__tree_node_base *)(iVar7 + 4)) {
        piVar3 = *(int **)(local_80 + 0x10);
        iVar2 = piVar3[0x13];
        iVar8 = (**(code **)(*world::objectTemplateManager + 0x40))();
        if (iVar2 == iVar8) {
          piVar12 = piVar3;
        }
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_80);
      }
    }
    if (((piVar12 != (int *)0x0) && (this[0xa9] != (ObjectAssembler)0x0)) &&
       (iVar7 = (**(code **)(*piVar12 + 8))(piVar12,&DAT_0000c378), iVar7 != 0)) {
      pIVar9 = (ICompositeObject *)(**(code **)(*piVar12 + 8))(piVar12,&DAT_0000c378);
      local_7c = 0x3a;
      piVar3 = *(int **)(pIVar9 + 0x50);
      if (piVar3 == (int *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar7 = (**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      }
      while (iVar7 != 0) {
        local_78 = *(int *)(iVar7 + 0x48);
        ppVar10 = std::
                  __tree_deleter<std::pair<int_const,char>,std::__base_value_compare<int,char,std::less<int>>,std::allocator<std::pair<int_const,char>>>
                  ::find_or_insert<int,char>
                            ((__tree_deleter<std::pair<int_const,char>,std::__base_value_compare<int,char,std::less<int>>,std::allocator<std::pair<int_const,char>>>
                              *)(this + 0xac),&local_78);
        ppVar10[4] = (pair)0x1;
        piVar3 = *(int **)(iVar7 + 0x50);
        if (piVar3 == (int *)0x0) {
          iVar7 = 0;
        }
        else {
          iVar7 = (**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
        }
      }
      uVar4 = *(uint *)(pIVar9 + 0x48);
      *(undefined4 *)(this + 0x30) = 0;
      pIVar9 = (ICompositeObject *)getRoot(pIVar9);
      renderTemplateHierarchy(this,param_1,pIVar9,&local_7c,0,uVar4);
    }
    if (piVar12 != (int *)0x0) {
      renderDefault(this,piVar12,param_2,1);
    }
    (**(code **)(**(int **)(this + 0x44) + 0xc))(*(int **)(this + 0x44),this + 0x14,param_1,param_2)
    ;
    if (this[0x6a] == (ObjectAssembler)0x0) {
      renderMousePointer((IRenderView *)this);
    }
    std::string::string(&local_74,"Edit mode: ");
    pcVar11 = (char *)(**(code **)(**(int **)(this + 0x44) + 0x24))();
    std::string::append(&local_74,pcVar11);
    pcVar11 = local_6c;
    if (((ulonglong)(byte)local_74 << 0x20) >> 0x27 == 0) {
      pcVar11 = acStack_73;
    }
    std::string::string(asStack_68,pcVar11);
    (**(code **)(*(int *)param_1 + 0x10))(0x4020000000000000,0x4038000000000000,param_1);
    std::string::~string(asStack_68);
    std::string::assign(&local_74,"Active Template: ");
    iVar7 = (**(code **)(*world::objectTemplateManager + 0x40))();
    if (iVar7 == 0) {
      std::string::append(&local_74,"None");
    }
    else {
      piVar12 = (int *)(**(code **)(*world::objectTemplateManager + 0x40))();
      (**(code **)(*piVar12 + 0x14))();
      std::string::append(&local_74);
    }
    pcVar11 = local_6c;
    if (((ulonglong)(byte)local_74 << 0x20) >> 0x27 == 0) {
      pcVar11 = acStack_73;
    }
    std::string::string(asStack_5c,pcVar11);
    (**(code **)(*(int *)param_1 + 0x10))(0x4020000000000000,0x4043000000000000,param_1);
    std::string::~string(asStack_5c);
    std::string::assign(&local_74,"Physics: ");
    if (this[0xa8] == (ObjectAssembler)0x0) {
      std::string::append(&local_74,"Disabled");
    }
    else {
      std::string::append(&local_74,"Enabled");
    }
    pcVar11 = local_6c;
    if (((ulonglong)(byte)local_74 << 0x20) >> 0x27 == 0) {
      pcVar11 = acStack_73;
    }
    std::string::string(asStack_50,pcVar11);
    (**(code **)(*(int *)param_1 + 0x10))(0x4070200000000000,0x4038000000000000,param_1);
    std::string::~string(asStack_50);
    std::string::assign(&local_74,"SaveInSeperateFile: ");
    iVar7 = (**(code **)(*world::objectTemplateManager + 0x40))();
    if (iVar7 != 0) {
      piVar12 = (int *)(**(code **)(*world::objectTemplateManager + 0x40))();
      uVar6 = (**(code **)(*piVar12 + 0x20))();
      if ((uVar6 & 1) == 0) {
        std::string::append(&local_74,"OFF");
      }
      else {
        std::string::append(&local_74,"ON");
      }
    }
    if (((ulonglong)(byte)local_74 << 0x20) >> 0x27 == 0) {
      local_6c = acStack_73;
    }
    std::string::string(asStack_44,local_6c);
    (**(code **)(*(int *)param_1 + 0x10))(0x4070200000000000,0x4043000000000000,param_1);
    std::string::~string(asStack_44);
    (**(code **)(*(int *)param_1 + 0x28))(param_1,uVar5);
    rend::States::pop();
    std::string::~string(&local_74);
  }
  return;
}


