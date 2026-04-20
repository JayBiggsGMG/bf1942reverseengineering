// Original: scanLine<dice::bf::ai::CellMap>
// Cleaned: ai::CellMap
// Address: 0x08607E50


/* void dice::bf::ai::(anonymous namespace)::scanLine<dice::bf::ai::CellMap>(int, int, int,
   dice::bf::ai::CellMap*, unsigned int) */

void dice::bf::ai::(anonymous_namespace)::scanLine<dice::bf::ai::CellMap>
               (int param_1,int param_2,int param_3,CellMap *param_4,uint param_5)

{
  int iVar1;
  int local_2c [7];
  
  if (param_1 < param_2) {
    local_2c[0] = param_1;
    do {
      local_2c[2] = param_3;
      local_2c[1] = 0;
      iVar1 = local_2c[0] + 1;
      (**(code **)(*(int *)param_4 + 8))(param_4,local_2c,param_5,param_3);
      local_2c[0] = iVar1;
    } while (iVar1 < param_2);
  }
  return;
}

