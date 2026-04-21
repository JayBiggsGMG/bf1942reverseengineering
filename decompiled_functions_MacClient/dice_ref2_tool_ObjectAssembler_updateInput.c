/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectAssembler::updateInput
 * Entry: 001e5ecc
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectAssembler::updateInput(float, dice::ref2::io::GameInput&,
   dice::ref2::io::PlayerInput&, dice::ref2::rend::IRenderView*) */

void dice::ref2::tool::ObjectAssembler::updateInput
               (float param_1,GameInput *param_2,PlayerInput *param_3,IRenderView *param_4)

{
  GameInput *pGVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  undefined *puVar5;
  ulonglong uVar6;
  int *piVar8;
  int *piVar9;
  char *pcVar10;
  ICompositeObject *pIVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  char cVar17;
  undefined8 uVar7;
  ostream *poVar15;
  ctype *pcVar16;
  float *in_r6;
  ulonglong in_r7;
  ulonglong uVar18;
  ulonglong uVar19;
  int *piVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  uint local_160;
  __tree_node_base *local_15c;
  undefined1 auStack_158 [4];
  undefined4 local_154;
  GameInput *local_150;
  undefined1 auStack_14c [4];
  undefined4 local_148;
  GameInput *local_144;
  undefined1 auStack_140 [4];
  undefined4 local_13c;
  GameInput *local_138;
  undefined1 auStack_134 [4];
  undefined4 local_130;
  GameInput *local_12c;
  undefined1 auStack_128 [4];
  undefined4 local_124;
  GameInput *local_120;
  undefined1 auStack_11c [4];
  undefined4 local_118;
  GameInput *local_114;
  undefined1 auStack_110 [4];
  undefined4 local_10c;
  GameInput *local_108 [2];
  locale alStack_100 [8];
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  string asStack_ec [12];
  undefined *local_e0 [2];
  undefined **local_d8 [8];
  locale alStack_b8 [8];
  undefined1 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined **local_9c [39];
  
  dVar21 = (double)param_1;
  *(undefined4 *)(param_2 + 0x60) = 0;
  uVar18 = ZEXT48(&std::stringstream::vtable);
  dVar23 = dVar21;
  if (param_2[0x69] == (GameInput)0x0) {
    dVar21 = (double)create((ObjectAssembler *)param_2);
    param_2[0x69] = (GameInput)0x1;
  }
  if ((((param_2[0x68] != (GameInput)0x0) && ((in_r7 & 0xffffffff) != 0)) &&
      (piVar8 = (int *)(**(code **)(*io::inputDeviceManager + 0x10))
                                 (dVar21,io::inputDeviceManager,2), piVar8 != (int *)0x0)) &&
     (piVar9 = (int *)(**(code **)(*io::inputDeviceManager + 0x10))(io::inputDeviceManager,1),
     piVar9 != (int *)0x0)) {
    uVar19 = 0;
    piVar20 = (int *)0x0;
    for (pGVar1 = *(GameInput **)(param_2 + 0x1c); pGVar1 != param_2 + 0x18;
        pGVar1 = *(GameInput **)(pGVar1 + 4)) {
      piVar20 = *(int **)(pGVar1 + 8);
    }
    if (piVar20 != (int *)0x0) {
      pcVar10 = (char *)(**(code **)(**(int **)(param_2 + 0x44) + 0x24))();
      if (pcVar10 == "Test") {
        if (piVar20 == (int *)0x0) {
          iVar12 = 0;
        }
        else {
          iVar12 = (**(code **)(*piVar20 + 8))(piVar20,&DAT_0000c378);
        }
        (**(code **)(*world::objectTemplateManager + 0x44))
                  (world::objectTemplateManager,*(undefined4 *)(iVar12 + 0x4c));
      }
      else {
        if (piVar20 == (int *)0x0) {
          pIVar11 = (ICompositeObject *)0x0;
        }
        else {
          pIVar11 = (ICompositeObject *)(**(code **)(*piVar20 + 8))(piVar20,&DAT_0000c378);
        }
        iVar12 = getRoot(pIVar11);
        (**(code **)(*world::objectTemplateManager + 0x44))
                  (world::objectTemplateManager,*(undefined4 *)(iVar12 + 0x4c));
      }
    }
    bVar4 = false;
    iVar12 = (**(code **)(*world::objectManager + 0x28))();
    iVar13 = (**(code **)(*world::objectTemplateManager + 0x40))();
    if (iVar13 != 0) {
      local_15c = *(__tree_node_base **)(iVar12 + 8);
      while (local_15c != (__tree_node_base *)(iVar12 + 4)) {
        iVar13 = *(int *)(*(int *)(local_15c + 0x10) + 0x4c);
        iVar14 = (**(code **)(*world::objectTemplateManager + 0x40))();
        if (iVar13 == iVar14) {
          bVar4 = true;
        }
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_15c);
      }
    }
    if ((!bVar4) &&
       (pcVar10 = (char *)(**(code **)(**(int **)(param_2 + 0x44) + 0x24))(), pcVar10 != "Test")) {
      (**(code **)(*world::objectTemplateManager + 0x44))(world::objectTemplateManager,0);
    }
    dVar21 = 0.0;
    do {
      if ((io::InputHandler::mNumConsoleKeys == 0) &&
         (io::InputHandler::mHead == io::InputHandler::mTail)) {
        cVar17 = '\0';
      }
      else {
        if (0xff < io::InputHandler::mHead) {
          io::InputHandler::mHead = 0;
        }
        uVar6 = (ulonglong)io::InputHandler::mNumConsoleKeys;
        iVar12 = io::InputHandler::mHead + 1;
        cVar17 = (&io::InputHandler::mConsoleBuffer)[io::InputHandler::mHead];
        io::InputHandler::mNumConsoleKeys = (uint)(uVar6 - 1);
        io::InputHandler::mHead = iVar12;
        if ((longlong)(uVar6 - 1) < 0) {
          io::InputHandler::mNumConsoleKeys = 0;
        }
      }
      addKeyUp(param_2,cVar17,0,in_r7);
      iVar12 = (int)uVar18;
      if (cVar17 == ' ') {
        param_2[0x6a] = SUB81((ulonglong)(LZCOUNT((uint)(byte)param_2[0x6a]) << 0x20) >> 0x25,0);
        *(float *)(param_2 + 0x54) = (float)dVar21;
        *(float *)(param_2 + 0x4c) = (float)dVar21;
        *(float *)(param_2 + 0x50) = (float)dVar21;
        *(float *)(param_2 + 0x48) = (float)dVar21;
      }
    } while (cVar17 != '\0');
    cVar17 = (**(code **)(*piVar8 + 0x28))(piVar8,0x2f);
    if (cVar17 != '\0') {
      uVar19 = 8;
    }
    cVar17 = (**(code **)(*piVar8 + 0x28))(piVar8,0x38);
    if ((cVar17 != '\0') || (cVar17 = (**(code **)(*piVar8 + 0x28))(piVar8,0xb8), cVar17 != '\0')) {
      uVar19 = uVar19 | 1;
    }
    cVar17 = (**(code **)(*piVar8 + 0x28))(piVar8,0x1d);
    if ((cVar17 != '\0') || (cVar17 = (**(code **)(*piVar8 + 0x28))(piVar8,0x9d), cVar17 != '\0')) {
      uVar19 = uVar19 | 2;
    }
    cVar17 = (**(code **)(*piVar8 + 0x28))(piVar8,0x2a);
    if ((cVar17 != '\0') || (cVar17 = (**(code **)(*piVar8 + 0x28))(piVar8,0x36), cVar17 != '\0')) {
      uVar19 = uVar19 | 4;
    }
    cVar17 = (**(code **)(*piVar8 + 0x30))(piVar8,0x3f);
    if (cVar17 != '\0') {
      local_150 = param_2 + 0x18;
      local_154 = *(undefined4 *)(param_2 + 0x1c);
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_158,param_2 + 0x14,&local_154,&local_150);
      uVar7 = (**(code **)(*world::objectTemplateManager + 0x40))();
      quickReload(uVar7,1);
      local_144 = param_2 + 0x24;
      local_148 = *(undefined4 *)(param_2 + 0x28);
      __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
                (auStack_14c,param_2 + 0x20,&local_148,&local_144);
    }
    (**(code **)(*piVar8 + 0x30))(piVar8,0x40);
    cVar17 = (**(code **)(*piVar8 + 0x30))(piVar8,0x41);
    if (((cVar17 != '\0') &&
        (iVar13 = (**(code **)(*world::objectTemplateManager + 0x40))(), iVar13 != 0)) &&
       (pcVar10 = (char *)(**(code **)(**(int **)(param_2 + 0x44) + 0x24))(), pcVar10 != "Test")) {
      local_9c[0] = &PTR__ios_00966b48;
      std::iostream::iostream((iostream *)local_e0,(streambuf *)&PTR_PTR_0096832c);
      local_d8[2] = (undefined **)0x0;
      local_d8[1] = &PTR__streambuf_00966b08;
      local_d8[3] = (undefined **)0x0;
      local_d8[4] = (undefined **)0x0;
      local_d8[5] = (undefined **)0x0;
      local_d8[6] = (undefined **)0x0;
      local_d8[7] = (undefined **)0x0;
      local_e0[0] = (undefined *)(iVar12 + 0xc);
      local_d8[0] = (undefined **)(iVar12 + 0x20);
      local_9c[0] = (undefined **)(iVar12 + 0x34);
      std::locale::locale(alStack_b8);
      local_ac = 0;
      local_b0 = 0x18;
      local_d8[1] = &PTR__stringbuf_00966ac8;
      local_a8 = 0;
      local_a4 = 0;
      local_a0 = 0;
      local_f8 = 0;
      local_f4 = 0;
      local_f0 = 0;
      poVar15 = std::operator<<((ostream *)local_d8,"ObjectTemplate.saveInSeparateFile 1");
      std::ios_base::getloc();
      local_160 = local_160 & 0xffffff;
      pcVar16 = std::__use_facet<std::ctype<char>>(alStack_100,local_160);
      cVar17 = (**(code **)(*(int *)pcVar16 + 0x18))(pcVar16,10);
      std::locale::~locale(alStack_100);
      poVar15 = (ostream *)std::ostream::put(poVar15,cVar17);
      std::ostream::flush(poVar15);
      std::stringstream::str();
      (**(code **)(*io::mainConsole + 8))(io::mainConsole,asStack_ec,&local_f8,0,0,0,0,0);
      std::string::~string(asStack_ec);
      std::string::~string((string *)&local_f8);
      local_d8[1] = &PTR__stringbuf_00966ac8;
      local_e0[0] = (undefined *)(iVar12 + 0xc);
      local_d8[0] = (undefined **)(iVar12 + 0x20);
      local_9c[0] = (undefined **)(iVar12 + 0x34);
      std::string::~string((string *)&local_a8);
      local_d8[1] = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_b8);
      local_d8[0] = (undefined **)PTR_PTR_00968338;
      *(undefined **)((int)local_e0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
      puVar5 = PTR_PTR_00968334;
      local_e0[0] = PTR_PTR_00968330;
      *(undefined **)((int)local_d8 + *(int *)((int)local_d8[0] + -0xc)) = PTR_PTR_0096833c;
      *(undefined **)((int)local_e0 + *(int *)(local_e0[0] + -0xc)) = puVar5;
      local_9c[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base((ios_base *)local_9c);
    }
    cVar17 = (**(code **)(*piVar8 + 0x30))(piVar8,0x42);
    if (cVar17 != '\0') {
      param_2[0xa9] = SUB81((ulonglong)(LZCOUNT((uint)(byte)param_2[0xa9]) << 0x20) >> 0x25,0);
    }
    cVar17 = (**(code **)(*piVar8 + 0x30))(piVar8,0x43);
    if (cVar17 != '\0') {
      saveActiveTemplateToTemporaryFile();
    }
    cVar17 = (**(code **)(*piVar8 + 0x30))(piVar8,0x57);
    if (cVar17 != '\0') {
      local_138 = param_2 + 0x18;
      local_13c = *(undefined4 *)(param_2 + 0x1c);
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_140,param_2 + 0x14,&local_13c,&local_138);
      if (param_2[0xa8] == (GameInput)0x0) {
        local_12c = param_2 + 0x18;
        local_130 = *(undefined4 *)(param_2 + 0x1c);
        std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                  (auStack_134,param_2 + 0x14,&local_130,&local_12c);
        local_120 = param_2 + 0x24;
        local_124 = *(undefined4 *)(param_2 + 0x28);
        __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
                  (auStack_128,param_2 + 0x20,&local_124,&local_120);
        param_2[0xa8] = (GameInput)0x1;
        uVar7 = (**(code **)(*world::objectTemplateManager + 0x40))();
        quickReload(uVar7,1);
      }
      else {
        local_114 = param_2 + 0x18;
        local_118 = *(undefined4 *)(param_2 + 0x1c);
        std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                  (auStack_11c,param_2 + 0x14,&local_118,&local_114);
        local_108[0] = param_2 + 0x24;
        local_10c = *(undefined4 *)(param_2 + 0x28);
        __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
                  (auStack_110,param_2 + 0x20,&local_10c,local_108);
        uVar7 = (**(code **)(*world::objectTemplateManager + 0x40))();
        quickReload(uVar7,0);
        param_2[0xa8] = (GameInput)0x0;
      }
    }
    dVar21 = (double)(**(code **)(*piVar9 + 0x2c))(piVar9,0,0);
    dVar22 = (double)(**(code **)(*piVar9 + 0x2c))(piVar9,1,0);
    fVar2 = (float)(dVar23 * dVar21) / *(float *)(param_2 + 100);
    fVar3 = (float)(dVar23 * -dVar22) / *(float *)(param_2 + 100);
    if (param_2[0x6a] == (GameInput)0x0) {
      *in_r6 = 0.0;
      in_r6[1] = 0.0;
      in_r6[2] = 0.0;
      in_r6[3] = 0.0;
      in_r6[4] = 0.0;
      in_r6[5] = 0.0;
      in_r6[6] = 0.0;
      in_r6[7] = 0.0;
      in_r6[8] = 0.0;
      in_r6[9] = 0.0;
      in_r6[10] = 0.0;
      in_r6[0xb] = 0.0;
      in_r6[0xc] = 0.0;
      in_r6[0xd] = 0.0;
      in_r6[0xe] = 0.0;
      in_r6[0xf] = 0.0;
      in_r6[0x10] = 0.0;
      in_r6[0x11] = 0.0;
      in_r6[0x12] = 0.0;
      in_r6[0x13] = 0.0;
      in_r6[0x14] = 0.0;
      in_r6[0x15] = 0.0;
      in_r6[0x16] = 0.0;
      in_r6[0x17] = 0.0;
      in_r6[0x18] = 0.0;
      in_r6[0x19] = 0.0;
      in_r6[0x1a] = 0.0;
      in_r6[0x1b] = 0.0;
      in_r6[0x1c] = 0.0;
      in_r6[0x1d] = 0.0;
      in_r6[0x1e] = 0.0;
      in_r6[0x1f] = 0.0;
      in_r6[0x20] = 0.0;
      in_r6[0x21] = 0.0;
      in_r6[0x22] = 0.0;
      in_r6[0x23] = 0.0;
      in_r6[0x24] = 0.0;
      in_r6[0x25] = 0.0;
      in_r6[0x26] = 0.0;
      in_r6[0x27] = 0.0;
      in_r6[0x28] = 0.0;
      in_r6[0x29] = 0.0;
      in_r6[0x2a] = 0.0;
      in_r6[0x2b] = 0.0;
      in_r6[0x2c] = 0.0;
      in_r6[0x2d] = 0.0;
      in_r6[0x2e] = 0.0;
      in_r6[0x2f] = 0.0;
      in_r6[0x30] = 0.0;
      in_r6[0x31] = 0.0;
      in_r6[0x32] = 0.0;
      in_r6[0x33] = 0.0;
      in_r6[0x34] = 0.0;
      in_r6[0x35] = 0.0;
      in_r6[0x36] = 0.0;
      *(float *)param_4 = 0.0;
      *(float *)(param_4 + 4) = 0.0;
      *(float *)(param_4 + 8) = 0.0;
      *(float *)(param_4 + 0xc) = 0.0;
      *(float *)(param_4 + 0x10) = 0.0;
      *(float *)(param_4 + 0x14) = 0.0;
      *(float *)(param_4 + 0x18) = 0.0;
      *(float *)(param_4 + 0x1c) = 0.0;
      *(float *)(param_4 + 0x20) = 0.0;
      *(float *)(param_4 + 0x24) = 0.0;
      *(float *)(param_4 + 0x28) = 0.0;
      *(float *)(param_4 + 0x2c) = 0.0;
      *(float *)(param_4 + 0x30) = 0.0;
      *(float *)(param_4 + 0x34) = 0.0;
      *(float *)(param_4 + 0x38) = 0.0;
      *(float *)(param_4 + 0x3c) = 0.0;
      *(float *)(param_4 + 0x40) = 0.0;
      *(float *)(param_4 + 0x44) = 0.0;
      *(float *)(param_4 + 0x48) = 0.0;
      *(float *)(param_4 + 0x4c) = 0.0;
      *(float *)(param_4 + 0x50) = 0.0;
      *(float *)(param_4 + 0x54) = 0.0;
      *(float *)(param_4 + 0x58) = 0.0;
      *(float *)(param_4 + 0x5c) = 0.0;
      *(float *)(param_4 + 0x60) = 0.0;
      *(float *)(param_4 + 100) = 0.0;
      *(float *)(param_4 + 0x68) = 0.0;
      *(float *)(param_4 + 0x6c) = 0.0;
      *(float *)(param_4 + 0x70) = 0.0;
      *(float *)(param_4 + 0x74) = 0.0;
      *(float *)(param_4 + 0x78) = 0.0;
      *(float *)(param_4 + 0x7c) = 0.0;
      *(float *)(param_4 + 0x80) = 0.0;
      *(float *)(param_4 + 0x84) = 0.0;
      *(float *)(param_4 + 0x88) = 0.0;
      *(float *)(param_4 + 0x8c) = 0.0;
      *(float *)(param_4 + 0x90) = 0.0;
      *(float *)(param_4 + 0x94) = 0.0;
      *(float *)(param_4 + 0x98) = 0.0;
      *(float *)(param_4 + 0x9c) = 0.0;
      *(float *)(param_4 + 0xa0) = 0.0;
      *(float *)(param_4 + 0xa4) = 0.0;
      *(float *)(param_4 + 0xa8) = 0.0;
      *(float *)(param_4 + 0xac) = 0.0;
      *(float *)(param_4 + 0xb0) = 0.0;
      *(float *)(param_4 + 0xb4) = 0.0;
      *(float *)(param_4 + 0xb8) = 0.0;
    }
    else {
      fVar2 = 0.0;
      fVar3 = fVar2;
    }
    addMousePos((double)(*(float *)(param_2 + 0x48) + fVar2),
                (double)(*(float *)(param_2 + 0x4c) + fVar3),param_2);
    if (param_2[0x6a] == (GameInput)0x0) {
      cVar17 = (**(code **)(*piVar9 + 0x50))(piVar9,1);
      if (cVar17 != '\0') {
        addMouseLeft((ObjectAssembler *)param_2,1,uVar19,in_r7);
      }
      cVar17 = (**(code **)(*piVar9 + 0x54))(piVar9,1);
      if (cVar17 != '\0') {
        addMouseLeft((ObjectAssembler *)param_2,0,uVar19,in_r7);
      }
      cVar17 = (**(code **)(*piVar9 + 0x50))(piVar9,2);
      if (cVar17 != '\0') {
        addMouseRight((ObjectAssembler *)param_2,1,uVar19,in_r7);
      }
      cVar17 = (**(code **)(*piVar9 + 0x54))(piVar9,2);
      if (cVar17 != '\0') {
        addMouseRight((ObjectAssembler *)param_2,0,uVar19,in_r7);
      }
    }
  }
  return;
}


