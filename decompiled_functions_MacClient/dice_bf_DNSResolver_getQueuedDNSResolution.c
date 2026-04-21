/*
 * Program: Battlefield 1942
 * Function: dice::bf::DNSResolver::getQueuedDNSResolution
 * Entry: 005eb418
 * Naming: semantic
 */


/* dice::bf::DNSResolver::getQueuedDNSResolution(std::string const&, std::string&, __bool8) */

undefined8
dice::bf::DNSResolver::getQueuedDNSResolution(undefined8 param_1,string *param_2,char param_3)

{
  Mutex *this;
  longlong lVar1;
  int iVar3;
  undefined8 uVar2;
  int iVar4;
  int iVar5;
  char cVar6;
  uint local_1c;
  undefined1 auStack_18 [4];
  int local_14 [5];
  
  this = (Mutex *)getImpl();
  ref2::Mutex::lock(this);
  lVar1 = getImpl();
  __ZNKSt14__tree_deleterISt4pairIKSsSsENSt18__map_do_transformISsSsSt4lessISsESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findISsEENSL_18__generic_iteratorILu7__bool80EEERKT_
            (&local_1c,lVar1 + 4,param_1);
  iVar3 = getImpl();
  if (local_1c == iVar3 + 8U) {
    if (param_3 != '\0') {
      iVar4 = getImpl();
      iVar5 = getImpl();
      iVar3 = getImpl();
      iVar3 = *(int *)(iVar3 + 0x18);
      while( true ) {
        if ((iVar3 == iVar5 + 0x14) || (cVar6 = std::operator==(iVar3 + 8,param_1), cVar6 != '\0'))
        break;
        iVar3 = *(int *)(iVar3 + 4);
      }
      if (iVar3 == iVar4 + 0x14) {
        lVar1 = getImpl();
        local_14[0] = (int)lVar1 + 0x14;
        __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
                  (auStack_18,lVar1 + 0x10,local_14,param_1);
      }
    }
    ref2::Mutex::unlock(this);
    uVar2 = 0;
  }
  else {
    std::string::assign(param_2,(string *)(local_1c + 0x18));
    ref2::Mutex::unlock(this);
    uVar2 = 1;
  }
  return uVar2;
}


