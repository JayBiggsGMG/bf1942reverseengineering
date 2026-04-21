/*
 * Program: Battlefield 1942
 * Function: GameDisplay::BuildResolutionList
 * Entry: 00008078
 * Naming: semantic
 */


/* GameDisplay::BuildResolutionList(unsigned long, GameDisplay::Res*, __bool8 (*)(unsigned long,
   int, int, int, long)) */

undefined4
GameDisplay::BuildResolutionList
          (ulong param_1,Res *param_2,_func___bool8_ulong_int_int_int_long *param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  __tree_node_base *p_Var5;
  char *pcVar9;
  char cVar11;
  undefined8 uVar6;
  int iVar10;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 *puVar12;
  int *piVar13;
  longlong lVar14;
  int local_100;
  __tree_node_base *local_fc;
  Res aRStack_f8 [8];
  Res aRStack_f0 [8];
  undefined4 local_e8;
  undefined4 local_e4;
  __tree_node_base *local_e0;
  int local_dc;
  int local_d8;
  undefined4 local_d4;
  int local_d0;
  int local_cc;
  undefined4 local_c8;
  int local_c4;
  int local_c0;
  undefined4 local_bc;
  int local_b8;
  int local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  int local_a8 [42];
  
  local_e8 = 0;
  local_e4 = 0;
  local_e0 = (__tree_node_base *)&local_e4;
  if (param_1 == 0xffffffff) {
    lVar14 = 0xc;
    puVar12 = &uStack_ac;
    pcVar9 = "";
    do {
      pcVar2 = pcVar9 + 4;
      pcVar9 = pcVar9 + 8;
      uVar1 = *(undefined4 *)pcVar9;
      puVar12[1] = *(undefined4 *)pcVar2;
      puVar12 = puVar12 + 2;
      *puVar12 = uVar1;
      lVar14 = lVar14 + -1;
    } while (lVar14 != 0);
    piVar13 = local_a8;
    iVar10 = 0;
    do {
      if ((param_3 == (_func___bool8_ulong_int_int_int_long *)0x0) ||
         (cVar11 = (*param_3)(0xffffffff,*piVar13,piVar13[1],0x20,0), cVar11 != '\0')) {
        local_dc = *piVar13;
        local_d8 = piVar13[1];
        local_bc = 0x20;
        local_d4 = 0x20;
        local_c4 = local_dc;
        local_c0 = local_d8;
        std::
        __tree_deleter<GameDisplay::Res,std::less<GameDisplay::Res>,std::allocator<GameDisplay::Res>>
        ::insert_one(aRStack_f8);
      }
      iVar10 = iVar10 + 1;
      piVar13 = piVar13 + 3;
    } while (iVar10 < 8);
  }
  else {
    if (param_1 == 0) {
      param_1 = _CGMainDisplayID();
    }
    uVar6 = _CGDisplayAvailableModes();
    iVar10 = _CFArrayGetCount();
    for (lVar14 = 0; (int)lVar14 < iVar10; lVar14 = lVar14 + 1) {
      uVar7 = _CFArrayGetValueAtIndex(uVar6,lVar14);
      local_100 = 0;
      uVar8 = ___CFStringMakeConstantString("BitsPerPixel");
      uVar8 = _CFDictionaryGetValue(uVar7,uVar8);
      _CFNumberGetValue(uVar8,10,&local_100);
      if (local_100 == 0x20) {
        uVar8 = ___CFStringMakeConstantString("Width");
        uVar8 = _CFDictionaryGetValue(uVar7,uVar8);
        _CFNumberGetValue(uVar8,10,&local_100);
        iVar3 = local_100;
        uVar8 = ___CFStringMakeConstantString("Height");
        uVar7 = _CFDictionaryGetValue(uVar7,uVar8);
        _CFNumberGetValue(uVar7,10,&local_100);
        iVar4 = local_100;
        if (param_3 == (_func___bool8_ulong_int_int_int_long *)0x0) {
          cVar11 = '\x01';
        }
        else {
          cVar11 = (*param_3)(param_1,iVar3,local_100,0x20,0);
        }
        if (cVar11 != '\0') {
          local_b8 = iVar3;
          local_b4 = iVar4;
          local_b0 = 0x20;
          local_d0 = iVar3;
          local_cc = iVar4;
          local_c8 = 0x20;
          std::
          __tree_deleter<GameDisplay::Res,std::less<GameDisplay::Res>,std::allocator<GameDisplay::Res>>
          ::insert_one(aRStack_f0);
        }
      }
    }
  }
  uVar1 = local_e8;
  if (param_2 != (Res *)0x0) {
    local_fc = local_e0;
    while (p_Var5 = local_fc, local_fc != (__tree_node_base *)&local_e4) {
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_fc);
      *(undefined4 *)param_2 = *(undefined4 *)(p_Var5 + 0xc);
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(p_Var5 + 0x10);
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(p_Var5 + 0x14);
      param_2 = param_2 + 0xc;
    }
  }
  std::__tree_deleter<GameDisplay::Res,std::less<GameDisplay::Res>,std::allocator<GameDisplay::Res>>
  ::~__tree_deleter((__tree_deleter<GameDisplay::Res,std::less<GameDisplay::Res>,std::allocator<GameDisplay::Res>>
                     *)&local_e8);
  return uVar1;
}


