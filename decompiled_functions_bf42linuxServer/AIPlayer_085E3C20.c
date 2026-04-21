// Original: AIPlayer
// Cleaned: AIPlayer
// Address: 0x085E3C20


/* dice::bf::ai::AIPlayer::AIPlayer() */

void __thiscall dice::bf::ai::AIPlayer::AIPlayer(AIPlayer *this)

{
  undefined4 *puVar1;
  undefined4 extraout_ECX;
  bool bVar2;
  undefined1 *puVar3;
  allocator *paVar4;
  undefined4 uVar5;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  bVar2 = identityMatrix == (undefined4 *)0x0;
  *(undefined4 *)this = 0;
  if (bVar2) {
    puVar1 = operator_new(0x40);
    if (puVar1 == (undefined4 *)0x0) {
      uVar5 = extraout_ECX;
      std::string::string(local_11c,"",local_12c);
      paVar4 = local_14c;
      puVar3 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar4);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar3,paVar4,uVar5);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_11c);
    }
    identityMatrix = puVar1;
    *puVar1 = 0x3f800000;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(puVar1 + 4),0.0,1.0,0.0,0.0);
    ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(puVar1 + 8),0.0,0.0,1.0,0.0);
    ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(puVar1 + 0xc),0.0,0.0,0.0,1.0
              );
  }
  return;
}

