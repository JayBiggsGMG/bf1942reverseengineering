// Original: setPath
// Cleaned: setPath
// Address: 0x083ACF70


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh, dice::ref2::geom::StandardMeshBlock>::setPath(std::string const&)
    */

void dice::ref2::geom::
     BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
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

