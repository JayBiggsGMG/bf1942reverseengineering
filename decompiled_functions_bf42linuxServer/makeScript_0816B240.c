// Original: makeScript
// Cleaned: makeScript
// Address: 0x0816B240


/* dice::bf::BFSpawnPoint::makeScript(dice::ref2::io::IStream*) */

bool __thiscall dice::bf::BFSpawnPoint::makeScript(BFSpawnPoint *this,IStream *param_1)

{
  char cVar1;
  
  cVar1 = ref2::world::BObject<dice::ref2::world::IPlayerObject>::makeScript
                    ((BObject<dice::ref2::world::IPlayerObject> *)this,param_1);
  return cVar1 != '\0';
}

