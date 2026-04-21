/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::validateDistances
 * Entry: 0061cd58
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::validateDistances(int, int) */

void __thiscall
dice::bf::ai::AIStrategicArea::validateDistances(AIStrategicArea *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  int local_28 [10];
  
  iVar3 = param_1 * 4;
  if (*(char *)(*(int *)(this + iVar3 + 0x164) + param_2) != '\0') {
    *(undefined1 *)(*(int *)(this + iVar3 + 0x164) + param_2) = 0;
    iVar2 = param_2 * 0xc;
    iVar1 = *(int *)(this + iVar3 + 0x170) + iVar2;
    local_28[0] = iVar1 + 4;
    local_2c = *(undefined4 *)(iVar1 + 8);
    __ZNSt14__list_deleterISt4pairIfPN4dice2bf2ai17AIStrategicObjectEESaIS6_EE5eraseENS8_16generic_iteratorILu7__bool80EEESK_
              (auStack_30,iVar1,&local_2c,local_28);
    __ZNSt14__tree_deleterISt4pairIKPKvSt4listIPN4dice2bf2ai17AIStrategicObjectESaIS9_EEESt20__base_value_compareIS2_SL_St4lessIS2_EESaISM_EE5clearEv
              (*(int *)(this + iVar3 + 0x178) + iVar2);
    std::
    __tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>
    ::clear((__tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>
             *)(*(int *)(this + iVar3 + 0x180) + iVar2));
    __ZN4dice2bf2ai15AIStrategicArea12getDistancesEiRSt4listISt4pairIfPNS1_17AIStrategicObjectEESaIS7_EERSt3mapIS6_S3_IS6_SaIS6_EESt4lessIS6_ESaIS4_IKS6_SN_EEERSL_IS6_fSP_SaIS4_ISQ_fEEEi
              (this,param_1,*(int *)(this + iVar3 + 0x170) + iVar2,
               *(int *)(this + iVar3 + 0x178) + iVar2,*(int *)(this + iVar3 + 0x180) + iVar2,
               1 << (param_2 & 0x3fU));
  }
  return;
}


