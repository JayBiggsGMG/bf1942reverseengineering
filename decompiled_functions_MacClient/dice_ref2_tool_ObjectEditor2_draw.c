/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor2::draw
 * Entry: 001da418
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor2::draw(dice::ref2::fx::IFont*, dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::tool::ObjectEditor2::draw(ObjectEditor2 *this,IFont *param_1,IRenderView *param_2)

{
  int iVar1;
  ObjectEditor2 *pOVar2;
  BFSpawnPointManager *this_00;
  undefined8 uVar3;
  byte *pbVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  uint local_c0;
  string local_bc;
  char acStack_bb [7];
  char *local_b4;
  string asStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [12];
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  uint uStack_74;
  undefined4 local_70;
  uint uStack_6c;
  
  if (this[0x5d] == (ObjectEditor2)0x0) {
    create(this);
    this[0x5d] = (ObjectEditor2)0x1;
  }
  if ((this[0x5c] != (ObjectEditor2)0x0) && (param_2 != (IRenderView *)0x0)) {
    this_00 = (BFSpawnPointManager *)bf::getBFSpawnPointManager();
    bf::BFSpawnPointManager::renderLines(this_00);
    rend::States::push();
    DAT_009ba9ce = 0;
    DAT_009b1fc8 = 1;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x16,1);
    iVar6 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x16) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x16;
      *(int *)(iVar6 + 0x280) = iVar1 + 1;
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
    iVar6 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x49) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x49;
      *(int *)(iVar6 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x49) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x724) = 1;
    *(undefined4 *)(rend::States::m_topStack + 0x734) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x744) = 0;
    DAT_009ba9c3 = 0;
    DAT_009b1a18 = 0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,7,0);
    iVar6 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0xb) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0xb;
      *(int *)(iVar6 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0xb) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x370) = 0;
    uVar3 = (**(code **)(*(int *)param_1 + 0x2c))(param_1);
    (**(code **)(*(int *)param_1 + 0x28))(param_1,0xffffffffff00ff00);
    dVar9 = 8.0;
    *(undefined4 *)(this + 0xa8) = 0;
    dVar8 = 4503601774854144.0;
    dVar10 = 118.0;
    iVar6 = 0;
    uVar7 = 0x28;
    for (pOVar2 = *(ObjectEditor2 **)(this + 0x1c); pOVar2 != this + 0x18;
        pOVar2 = *(ObjectEditor2 **)(pOVar2 + 4)) {
      if ((*(int *)(this + 0xb0) == 0) ||
         (*(int *)(*(int *)(pOVar2 + 8) + 0x48) != *(int *)(*(int *)(this + 0xb0) + 0x48))) {
        (**(code **)(*(int *)param_1 + 0x28))(param_1,0xffffffffff00aa00);
      }
      else {
        (**(code **)(*(int *)param_1 + 0x28))(param_1,0xffffffffcc00ff00);
      }
      pbVar4 = (byte *)(**(code **)(**(int **)(*(int *)(pOVar2 + 8) + 0x4c) + 0x14))();
      if (((ulonglong)*pbVar4 << 0x20) >> 0x27 == 0) {
        pbVar4 = pbVar4 + 1;
      }
      else {
        pbVar4 = *(byte **)(pbVar4 + 8);
      }
      std::string::string(asStack_b0,(char *)pbVar4);
      uStack_74 = uVar7 ^ 0x80000000;
      local_78 = 0x43300000;
      (**(code **)(*(int *)param_1 + 0x10))
                (0x4020000000000000,(double)(float)((double)CONCAT44(0x43300000,uStack_74) - dVar8),
                 param_1);
      std::string::~string(asStack_b0);
      if (iVar6 == 0) {
        renderDefault(this,*(undefined4 *)(pOVar2 + 8),param_2,1);
      }
      else {
        renderDefault(this,*(undefined4 *)(pOVar2 + 8),param_2,0);
      }
      uStack_74 = uVar7 ^ 0x80000000;
      local_78 = 0x43300000;
      uStack_6c = uVar7 + 10 ^ 0x80000000;
      local_88 = (float)((double)CONCAT44(0x43300000,uStack_74) - dVar8);
      local_70 = 0x43300000;
      local_8c = (float)dVar9;
      local_80 = (float)((double)CONCAT44(0x43300000,uStack_6c) - dVar8);
      local_84 = (float)dVar10;
      local_7c = *(undefined4 *)(pOVar2 + 8);
      local_c0 = local_c0 & 0xffffff;
      std::
      __vec_deleter<dice::ref2::tool::ObjectEditor2::clickableArea,std::allocator<dice::ref2::tool::ObjectEditor2::clickableArea>>
      ::push_back(this + 0xa4,&local_8c,local_c0);
      uVar7 = uVar7 + 0xc;
      iVar6 = iVar6 + 1;
    }
    renderSpawnPointInfo(this,param_1);
    (**(code **)(**(int **)(this + 0x38) + 0xc))(*(int **)(this + 0x38),this + 0x14,param_1,param_2)
    ;
    renderMousePointer((IRenderView *)this);
    std::string::string(&local_bc,"Edit mode: ");
    pcVar5 = (char *)(**(code **)(**(int **)(this + 0x38) + 0x24))();
    std::string::append(&local_bc,pcVar5);
    pcVar5 = local_b4;
    if (((ulonglong)(byte)local_bc << 0x20) >> 0x27 == 0) {
      pcVar5 = acStack_bb;
    }
    std::string::string(asStack_a4,pcVar5);
    (**(code **)(*(int *)param_1 + 0x10))(0x4020000000000000,0x4038000000000000,param_1);
    std::string::~string(asStack_a4);
    std::string::assign(&local_bc,"Randomize: ");
    iVar6 = 0x1dc8f4;
    if (this[0x68] != (ObjectEditor2)0x0) {
      iVar6 = 0x1dc8f0;
    }
    std::string::append(&local_bc,(char *)(iVar6 + 0x5e0000));
    if (((ulonglong)(byte)local_bc << 0x20) >> 0x27 == 0) {
      local_b4 = acStack_bb;
    }
    std::string::string(asStack_98,local_b4);
    (**(code **)(*(int *)param_1 + 0x10))(0x4072c00000000000,0x4038000000000000,param_1);
    std::string::~string(asStack_98);
    (**(code **)(*(int *)param_1 + 0x28))(param_1,uVar3);
    rend::States::pop();
    std::string::~string(&local_bc);
  }
  return;
}


