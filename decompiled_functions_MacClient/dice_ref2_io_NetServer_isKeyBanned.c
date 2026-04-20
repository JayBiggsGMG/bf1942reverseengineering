/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::isKeyBanned
 * Entry: 0027aa68
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::isKeyBanned(std::string const&) const */

ulonglong __thiscall dice::ref2::io::NetServer::isKeyBanned(NetServer *this,string *param_1)

{
  longlong lVar1;
  uint local_20 [8];
  
  __ZNKSt14__tree_deleterISt4pairIKSsN4dice4ref22io7BanInfoEENSt18__map_do_transformISsS6_St4lessISsESaIS7_ELu7__bool80EE13value_compareESaIS7_EE4findISsEENSP_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,(longlong)(int)this + 0xd0,param_1);
  lVar1 = (longlong)(int)this + 0xd4;
  return ((lVar1 - (ulonglong)local_20[0] | (ulonglong)local_20[0] - lVar1) << 0x20) >> 0x3f;
}


