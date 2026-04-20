/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ScalarMap::sortLargest
 * Entry: 00615108
 * Naming: semantic
 */


/* dice::bf::ai::ScalarMap::sortLargest(int, int*) const */

void __thiscall dice::bf::ai::ScalarMap::sortLargest(ScalarMap *this,int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  float *pfVar6;
  double dVar7;
  int local_50;
  float local_4c;
  int *local_48;
  undefined4 local_44;
  undefined4 local_40;
  
  local_48 = (int *)0x0;
  dVar7 = -1.0000000200408773e+20;
  local_44 = 0;
  local_40 = 0;
  local_50 = -1;
  local_4c = -1e+20;
  for (iVar2 = 0; iVar2 < param_1; iVar2 = iVar2 + 1) {
    __ZNSt14priority_queueIN4dice2bf2ai23_unnamed_ScalarMap_cpp_6PQElemESt6vectorIS4_SaIS4_EESt4lessIS4_EE4pushERKS4_
              (&local_48,&local_50);
  }
  iVar2 = *(int *)this;
  iVar1 = *(int *)(this + 4);
  pfVar6 = *(float **)(this + 8);
  pfVar4 = pfVar6;
  for (iVar3 = 0; iVar3 < iVar2 * iVar1; iVar3 = iVar3 + 1) {
    if (dVar7 < (double)*pfVar4) {
      __ZNSt14priority_queueIN4dice2bf2ai23_unnamed_ScalarMap_cpp_6PQElemESt6vectorIS4_SaIS4_EESt4lessIS4_EE3popEv
                (&local_48);
      local_4c = *pfVar6;
      local_50 = iVar3;
      __ZNSt14priority_queueIN4dice2bf2ai23_unnamed_ScalarMap_cpp_6PQElemESt6vectorIS4_SaIS4_EESt4lessIS4_EE4pushERKS4_
                (&local_48,&local_50);
      dVar7 = (double)(float)local_48[1];
    }
    pfVar6 = pfVar6 + 1;
    pfVar4 = pfVar4 + 1;
  }
  iVar2 = param_1 + -1;
  piVar5 = param_2 + iVar2;
  for (; -1 < iVar2; iVar2 = iVar2 + -1) {
    *piVar5 = *local_48;
    __ZNSt14priority_queueIN4dice2bf2ai23_unnamed_ScalarMap_cpp_6PQElemESt6vectorIS4_SaIS4_EESt4lessIS4_EE3popEv
              (&local_48);
    piVar5 = piVar5 + -1;
  }
  __ZNSt13__vec_deleterIN4dice2bf2ai23_unnamed_ScalarMap_cpp_6PQElemESaIS4_EED2Ev(&local_48);
  return;
}


