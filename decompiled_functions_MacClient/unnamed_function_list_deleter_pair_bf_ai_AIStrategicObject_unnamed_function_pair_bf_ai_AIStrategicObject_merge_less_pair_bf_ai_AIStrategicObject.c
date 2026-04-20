/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>::merge<std::less<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
 * Entry: 008d2e54
 * Naming: semantic
 */


/* void std::__list_deleter<std::pair<float, dice::bf::ai::AIStrategicObject*>,
   std::allocator<std::pair<float, dice::bf::ai::AIStrategicObject*> >
   >::merge<std::less<std::pair<float, dice::bf::ai::AIStrategicObject*> >
   >(std::__list_deleter<std::pair<float, dice::bf::ai::AIStrategicObject*>,
   std::allocator<std::pair<float, dice::bf::ai::AIStrategicObject*> > >&,
   std::less<std::pair<float, dice::bf::ai::AIStrategicObject*> >) */

void std::
     __list_deleter<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
     ::merge<std::less<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
               (__list_deleter<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
                *param_1,
               __list_deleter<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
               *param_2)

{
  __list_deleter<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
  *p_Var1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  __list_deleter<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
  *p_Var5;
  __list_deleter<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
  *p_Var6;
  int iVar7;
  __list_deleter<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
  *local_10 [4];
  
  if (param_1 != param_2) {
    local_10[0] = *(__list_deleter<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
                    **)(param_1 + 8);
    p_Var6 = *(__list_deleter<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
               **)(param_2 + 8);
    p_Var5 = param_2 + 4;
    while( true ) {
      if ((local_10[0] == param_1 + 4) || (p_Var6 == p_Var5)) break;
      bVar4 = true;
      if (*(float *)(local_10[0] + 8) <= *(float *)(p_Var6 + 8)) {
        bVar3 = false;
        if (*(float *)(p_Var6 + 8) <= *(float *)(local_10[0] + 8)) {
          if (*(uint *)(p_Var6 + 0xc) < *(uint *)(local_10[0] + 0xc)) {
            bVar3 = true;
          }
        }
        if (!bVar3) {
          bVar4 = false;
        }
      }
      if (bVar4) {
        iVar7 = 1;
        for (p_Var1 = *(__list_deleter<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
                        **)(p_Var6 + 4); p_Var1 != p_Var5;
            p_Var1 = *(__list_deleter<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
                       **)(p_Var1 + 4)) {
          bVar4 = true;
          if (*(float *)(local_10[0] + 8) <= *(float *)(p_Var1 + 8)) {
            bVar3 = false;
            if (*(float *)(p_Var1 + 8) <= *(float *)(local_10[0] + 8)) {
              if (*(uint *)(p_Var1 + 0xc) < *(uint *)(local_10[0] + 0xc)) {
                bVar3 = true;
              }
            }
            if (!bVar3) {
              bVar4 = false;
            }
          }
          if (!bVar4) break;
          iVar7 = iVar7 + 1;
        }
        iVar2 = *(int *)p_Var1;
        *(undefined4 *)(*(int *)p_Var6 + 4) = *(undefined4 *)(iVar2 + 4);
        **(int **)(iVar2 + 4) = *(int *)p_Var6;
        *(__list_deleter<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
          **)(*(int *)local_10[0] + 4) = p_Var6;
        *(int *)p_Var6 = *(int *)local_10[0];
        *(int *)local_10[0] = iVar2;
        *(__list_deleter<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
          **)(iVar2 + 4) = local_10[0];
        *(int *)param_2 = *(int *)param_2 - iVar7;
        *(int *)param_1 = *(int *)param_1 + iVar7;
        p_Var6 = p_Var1;
      }
      local_10[0] = *(__list_deleter<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
                      **)(local_10[0] + 4);
    }
    if (p_Var6 != p_Var5) {
      splice(param_1,local_10,param_2);
    }
  }
  return;
}


