// Original: generateUVCord
// Cleaned: generateUVCord
// Address: 0x08380ED0


/* dice::ref2::geom::ToolUVCord::generateUVCord(int, std::vector<dice::ref2::geom::poly,
   std::allocator<dice::ref2::geom::poly> > const&, std::vector<dice::ref2::geom::UVcord,
   std::allocator<dice::ref2::geom::UVcord> >&, dice::ref2::geom::UVmode) */

undefined4 __thiscall
dice::ref2::geom::ToolUVCord::generateUVCord
          (ToolUVCord *this,undefined4 param_1,vector *param_2,vector *param_3,undefined4 param_5)

{
  *(undefined4 *)(this + 0xc) = param_1;
  *(int *)(this + 8) = (*(int *)(param_2 + 4) - *(int *)param_2 >> 2) * 0x38e38e39;
  std::vector<dice::ref2::geom::poly,std::allocator<dice::ref2::geom::poly>>::operator=
            ((vector<dice::ref2::geom::poly,std::allocator<dice::ref2::geom::poly>> *)(this + 0x14),
             param_2);
  std::vector<dice::ref2::geom::UVcord,std::allocator<dice::ref2::geom::UVcord>>::operator=
            ((vector<dice::ref2::geom::UVcord,std::allocator<dice::ref2::geom::UVcord>> *)
             (this + 0x20),param_3);
  *(undefined4 *)(this + 0x10) = param_5;
  sortFaceInClusters(this);
  splitConcaveToConvex();
  mapClusters2Grid(this);
  calcClustersUV(this);
  return 1;
}

