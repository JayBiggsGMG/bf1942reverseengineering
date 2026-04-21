// Original: setPath
// Cleaned: setPath
// Address: 0x0838A110


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::AnimatedMesh, dice::ref2::geom::AnimatedMeshBlock>::setPath(std::string const&)
    */

void dice::ref2::geom::
     BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
     ::setPath(string *param_1)

{
  string *psVar1;
  
  psVar1 = *(string **)(param_1 + 0x30);
  if (psVar1 == (string *)0x0) {
    psVar1 = operator_new(4);
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    *(undefined1 **)psVar1 = &DAT_0871273c;
    *(string **)(param_1 + 0x30) = psVar1;
  }
  std::string::assign(psVar1);
  return;
}

