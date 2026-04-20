// Original: makeScript
// Cleaned: makeScript
// Address: 0x0831BFE0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::ObjectSpawnerTemplate::makeScript(dice::ref2::io::IStream*) */

bool __thiscall
dice::ref2::world::ObjectSpawnerTemplate::makeScript(ObjectSpawnerTemplate *this,IStream *param_1)

{
  string *psVar1;
  int *piVar2;
  float fVar3;
  char cVar4;
  ostream *poVar5;
  int iVar6;
  _Rb_tree_base_iterator *this_00;
  bool bVar7;
  ObjectSpawnerTemplate *pOVar8;
  code *pcVar9;
  int local_120 [5];
  int local_10c;
  undefined *local_fc;
  undefined4 local_f8 [20];
  int local_a8;
  undefined *local_a4;
  ios_base local_a0 [144];
  
  std::ios_base::ios_base(local_a0);
  this_00 = (_Rb_tree_base_iterator *)&local_fc;
  local_a4 = (undefined *)0x8712490;
  std::ostream::ostream((ostream *)this_00,(streambuf *)(std::ostringstream::VTT + 4));
  local_fc = &DAT_0871267c;
  local_a4 = &DAT_08712690;
  std::stringbuf::stringbuf((stringbuf *)local_f8,0x10);
  std::ios::init((EVP_PKEY_CTX *)&local_a4);
  cVar4 = SimpleObjectTemplate::makeScript((SimpleObjectTemplate *)this,param_1);
  if (cVar4 == '\0') {
    local_fc = &DAT_0871267c;
    local_a4 = &DAT_08712690;
    local_f8[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_a8 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_f8);
    std::ostream::~ostream((ostream *)&local_fc);
    std::ios::~ios((ios *)&local_a4);
    bVar7 = false;
  }
  else {
    local_120[0] = *(int *)(*(int *)(this + 0x140) + 8);
    local_10c = *(int *)(this + 0x140);
    if (local_120[0] != local_10c) {
      this_00 = (_Rb_tree_base_iterator *)local_120;
      do {
        psVar1 = (string *)(local_120[0] + 0x14);
        poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setObjectTemplate ");
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(local_120[0] + 0x10));
        poVar5 = std::operator<<(poVar5," ");
        poVar5 = std::operator<<(poVar5,psVar1);
        std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
        std::_Rb_tree_base_iterator::_M_increment(this_00);
        local_10c = *(int *)(this + 0x140);
      } while (local_120[0] != local_10c);
    }
    fVar3 = *(float *)(this + 0x14c);
    if ((byte)(fVar3 < _DAT_086644b4 |
               (byte)((ushort)((ushort)(NAN(fVar3) || NAN(_DAT_086644b4)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar3 == _DAT_086644b4) << 0xe) >> 8)) != 0x40) {
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.minSpawnDelay ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x14c));
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    }
    fVar3 = *(float *)(this + 0x150);
    if ((byte)(fVar3 < _DAT_08674bb8 |
               (byte)((ushort)((ushort)(NAN(fVar3) || NAN(_DAT_08674bb8)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar3 == _DAT_08674bb8) << 0xe) >> 8)) != 0x40) {
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.maxSpawnDelay ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x150));
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    }
    if (this[0x160] == (ObjectSpawnerTemplate)0x1) {
      pcVar9 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.spawnDelayAtStart 1");
      std::ostream::operator<<(poVar5,pcVar9);
    }
    fVar3 = *(float *)(this + 0x154);
    if ((byte)(fVar3 < _DAT_086644b4 |
               (byte)((ushort)((ushort)(NAN(fVar3) || NAN(_DAT_086644b4)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar3 == _DAT_086644b4) << 0xe) >> 8)) != 0x40) {
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.TimeToLive ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x154));
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    }
    fVar3 = *(float *)(this + 0x158);
    if ((byte)(fVar3 < _DAT_086644ac |
               (byte)((ushort)((ushort)(NAN(fVar3) || NAN(_DAT_086644ac)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar3 == _DAT_086644ac) << 0xe) >> 8)) != 0x40) {
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.Distance ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x158));
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    }
    if (*(int *)(this + 0x164) != -1) {
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.nrOfObjectToSpawn ");
      this_00 = *(_Rb_tree_base_iterator **)(this + 0x164);
      if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,(long)this_00);
      }
      else {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,(ulong)this_00);
      }
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    }
    if (*(int *)(this + 0x168) != 1) {
      this_00 = (_Rb_tree_base_iterator *)&local_fc;
      poVar5 = std::operator<<((ostream *)this_00,"ObjectTemplate.maxNrOfObjectSpawned ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x168));
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    }
    fVar3 = *(float *)(this + 0x16c);
    if ((byte)(fVar3 < _DAT_08679588 |
               (byte)((ushort)((ushort)(NAN(fVar3) || NAN(_DAT_08679588)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar3 == _DAT_08679588) << 0xe) >> 8)) != 0x40) {
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.radius ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x16c));
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    }
    fVar3 = *(float *)(this + 0x170);
    if ((byte)(fVar3 < 0.0 | (byte)((ushort)((ushort)NAN(fVar3) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar3 == 0.0) << 0xe) >> 8)) != 0x40) {
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.useButtonRadius ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x170));
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    }
    fVar3 = *(float *)(this + 0x174);
    if ((((byte)(fVar3 < 0.0 | (byte)((ushort)((ushort)NAN(fVar3) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar3 == 0.0) << 0xe) >> 8)) != 0x40) ||
        (fVar3 = *(float *)(this + 0x178),
        (byte)(fVar3 < 0.0 | (byte)((ushort)((ushort)NAN(fVar3) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar3 == 0.0) << 0xe) >> 8)) != 0x40)) ||
       (fVar3 = *(float *)(this + 0x17c),
       (byte)(fVar3 < 0.0 | (byte)((ushort)((ushort)NAN(fVar3) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar3 == 0.0) << 0xe) >> 8)) != 0x40)) {
      pOVar8 = this + 0x174;
      pcVar9 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.spawnOffset ");
      poVar5 = ref2::operator<<(poVar5,(BaseVector3 *)pOVar8);
      std::ostream::operator<<(poVar5,pcVar9);
    }
    if (*(int *)(this + 0x15c) != 0) {
      this_00 = (_Rb_tree_base_iterator *)&local_fc;
      poVar5 = std::operator<<((ostream *)this_00,"ObjectTemplate.team ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(this + 0x15c));
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    }
    if (this[0x184] != (ObjectSpawnerTemplate)0x0) {
      pcVar9 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.holdObject 1");
      std::ostream::operator<<(poVar5,pcVar9);
    }
    if (this[0x185] != (ObjectSpawnerTemplate)0x0) {
      pcVar9 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.teamOnVehicle 1");
      std::ostream::operator<<(poVar5,pcVar9);
    }
    poVar5 = (ostream *)this_00;
    std::stringbuf::str();
    iVar6 = *(int *)(local_10c + -0xc);
    *(undefined1 *)(iVar6 + local_10c) = std::string::_Rep::_S_terminal;
    iVar6 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_10c,iVar6,poVar5,this_00);
    bVar7 = iVar6 == *(int *)(local_10c + -0xc);
    LOCK();
    piVar2 = (int *)(local_10c + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_10c + -0xc));
    }
    local_fc = &DAT_0871267c;
    local_a4 = &DAT_08712690;
    local_f8[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_a8 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_f8);
    std::ostream::~ostream((ostream *)&local_fc);
    std::ios::~ios((ios *)&local_a4);
  }
  return bVar7;
}

