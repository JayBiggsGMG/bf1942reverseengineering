// Original: AIPlayer
// Cleaned: AIPlayer
// Address: 0x085E3680


/* dice::bf::ai::AIPlayer::AIPlayer(dice::ref2::world::IPlayer*) */

void __thiscall dice::bf::ai::AIPlayer::AIPlayer(AIPlayer *this,IPlayer *param_1)

{
  undefined4 *puVar1;
  undefined4 extraout_ECX;
  undefined1 *puVar2;
  allocator *paVar3;
  undefined4 uVar4;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [32];
  Debug local_10c [16];
  ostream local_fc [236];
  
  puVar1 = identityMatrix;
  *(IPlayer **)this = param_1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = operator_new(0x40);
    if (puVar1 == (undefined4 *)0x0) {
      uVar4 = extraout_ECX;
      std::string::string(local_15c,"",local_14c);
      paVar3 = local_12c;
      puVar2 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar3);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar2,paVar3,uVar4);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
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

