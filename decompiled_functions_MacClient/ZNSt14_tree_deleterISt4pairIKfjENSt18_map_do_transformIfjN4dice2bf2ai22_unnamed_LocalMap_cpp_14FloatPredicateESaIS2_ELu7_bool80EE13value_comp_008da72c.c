/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKfjENSt18__map_do_transformIfjN4dice2bf2ai22@unnamed@LocalMap_cpp@14FloatPredicateESaIS2_ELu7__bool80EE13value_compareESaIS2_EE10insert_oneERKS2_
 * Entry: 008da72c
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKfjENSt18__map_do_transformIfjN4dice2bf2ai22_unnamed_LocalMap_cpp_14FloatPredicateESaIS2_ELu7__bool80EE13value_compareESaIS2_EE10insert_oneERKS2_
               (int *param_1,undefined8 param_2,float *param_3)

{
  undefined8 uVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined1 local_40;
  undefined1 local_3f [3];
  int local_3c [15];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKfjENSt18__map_do_transformIfjN4dice2bf2ai22_unnamed_LocalMap_cpp_14FloatPredicateESaIS2_ELu7__bool80EE13value_compareESaIS2_EE9find_leafIS2_EEPNSN_4nodeERKT_RSR_Ru7__bool8SW_
                    (param_2,param_3,local_3c,&local_40,local_3f);
  if (local_3c[0] != 0) {
    dVar4 = (double)*param_3;
    dVar5 = (double)*(float *)(local_3c[0] + 0xc);
    dVar3 = (double)_fabs((double)(float)(dVar5 - dVar4));
    if ((float)dVar3 < 0.0001 || dVar5 <= dVar4) {
      *param_1 = local_3c[0];
      *(undefined1 *)(param_1 + 1) = DAT_009427a5;
      return;
    }
  }
  iVar2 = __ZNSt14__tree_deleterISt4pairIKfjENSt18__map_do_transformIfjN4dice2bf2ai22_unnamed_LocalMap_cpp_14FloatPredicateESaIS2_ELu7__bool80EE13value_compareESaIS2_EE14insert_node_atEPNSN_4nodeEu7__bool8u7__bool8RKS2_
                    (param_2,uVar1,local_40,local_3f[0],param_3);
  *param_1 = iVar2;
  *(undefined1 *)(param_1 + 1) = DAT_009427a4;
  return;
}


