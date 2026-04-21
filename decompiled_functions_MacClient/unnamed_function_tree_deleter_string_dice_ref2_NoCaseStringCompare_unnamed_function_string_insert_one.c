/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>>::insert_one
 * Entry: 00835d98
 * Naming: semantic
 */


/* std::__tree_deleter<std::string, dice::ref2::NoCaseStringCompare, std::allocator<std::string >
   >::insert_one(std::string const&) */

void std::__tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>>::
     insert_one(string *param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 in_r4;
  byte *pbVar4;
  byte *in_r5;
  undefined1 local_30;
  undefined1 local_2f [3];
  int local_2c [11];
  
  uVar1 = __ZNSt14__tree_deleterISsN4dice4ref219NoCaseStringCompareESaISsEE9find_leafISsEEPNS5_4nodeERKT_RS9_Ru7__bool8SO_
                    (in_r4,in_r5,local_2c,&local_30,local_2f);
  if (local_2c[0] != 0) {
    if (((ulonglong)*in_r5 << 0x20) >> 0x27 == 0) {
      pbVar4 = in_r5 + 1;
    }
    else {
      pbVar4 = *(byte **)(in_r5 + 8);
    }
    if (((ulonglong)*(byte *)(local_2c[0] + 0xc) << 0x20) >> 0x27 == 0) {
      iVar2 = local_2c[0] + 0xd;
    }
    else {
      iVar2 = *(int *)(local_2c[0] + 0x14);
    }
    iVar2 = _stricmp(iVar2,pbVar4);
    if (-1 < iVar2) {
      *(int *)param_1 = local_2c[0];
      param_1[4] = DAT_0090fc79;
      return;
    }
  }
  uVar3 = __ZNSt14__tree_deleterISsN4dice4ref219NoCaseStringCompareESaISsEE14insert_node_atEPNS5_4nodeEu7__bool8u7__bool8RKSs
                    (in_r4,uVar1,local_30,local_2f[0],in_r5);
  *(undefined4 *)param_1 = uVar3;
  param_1[4] = DAT_0090fc78;
  return;
}


