// Original: listObjectSpawners
// Cleaned: listObjectSpawners
// Address: 0x08170470


/* dice::bf::BFSpawnPointManager::listObjectSpawners() */

BFSpawnPointManager * __thiscall
dice::bf::BFSpawnPointManager::listObjectSpawners(BFSpawnPointManager *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  ostream *poVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int local_120 [5];
  undefined4 local_10c [2];
  undefined4 local_104;
  undefined4 local_100 [20];
  int local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  std::ios_base::ios_base(local_a8);
  local_ac = 0x8712490;
  uVar7 = 0;
  std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  std::stringbuf::stringbuf((stringbuf *)local_100,0x18,uVar7);
  puVar6 = local_100;
  std::ios::init((EVP_PKEY_CTX *)&local_ac);
  piVar3 = (int *)(**(code **)(*ref2::world::objectManager + 0x2c))
                            (ref2::world::objectManager,puVar6);
  local_120[0] = *(int *)(*piVar3 + 8);
  if (local_120[0] != *piVar3) {
    do {
      iVar1 = *(int *)(local_120[0] + 0x14);
      if ((iVar1 != 0) && (piVar2 = *(int **)(iVar1 + 0x4c), piVar2 != (int *)0x0)) {
        iVar4 = (**(code **)(*piVar2 + 0xc))(piVar2);
        if (iVar4 == ref2::world::CID_ObjectSpawnerTemplate) {
          poVar5 = std::operator<<((ostream *)&local_104,"id");
          poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(iVar1 + 0x48));
          std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
        }
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_120);
    } while (local_120[0] != *piVar3);
  }
  std::stringbuf::str();
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  local_100[0] = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(local_b0 + -0xc));
  std::streambuf::~streambuf((streambuf *)local_100);
  std::iostream::~iostream((iostream *)local_10c);
  std::ios::~ios((ios *)&local_ac);
  return this;
}

