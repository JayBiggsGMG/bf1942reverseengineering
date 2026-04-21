/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::read
 * Entry: 00331f24
 * Naming: semantic
 */


/* dice::ref2::io::read(dice::ref2::io::IStream*, dice::ref2::geom::TreeMeshTemplate::Block&) */

void dice::ref2::io::read(IStream *param_1,Block *param_2)

{
  read(param_1,(uint *)param_2);
  read(param_1,(uint *)(param_2 + 4));
  read(param_1,(string *)(param_2 + 8));
  return;
}


