// Original: getFileInfo
// Cleaned: getFileInfo
// Address: 0x08425AE0


/* WARNING: Heritage AFTER dead removal. Example location: r0x08712738 : 0x08425b79 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* dice::ref2::io::FileManager::getFileInfo(std::string const&, dice::ref2::io::FileInfo&) */

undefined4 __thiscall
dice::ref2::io::FileManager::getFileInfo(FileManager *this,string *param_1,FileInfo *param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int local_3c [4];
  int local_2c [7];
  
  extractFilePath((string *)local_3c,(char)param_1);
  getFixPath((ref2 *)local_2c,(string *)local_3c,'/');
  LOCK();
  piVar4 = (int *)(local_3c[0] + -4);
  iVar1 = *piVar4;
  *piVar4 = *piVar4 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  LoadStat::setCurrentFile(loadStat);
  piVar4 = (int *)findArchives(this,(string *)local_2c);
  if ((piVar4 != (int *)0x0) && (puVar5 = (undefined4 *)*piVar4, puVar5 != (undefined4 *)piVar4[1]))
  {
    do {
      cVar3 = (**(code **)(*(int *)*puVar5 + 0x2c))((int *)*puVar5,param_1,param_2,(ref2 *)local_2c)
      ;
      if (cVar3 != '\0') {
        std::string::assign((string *)param_2);
        LOCK();
        iVar1 = DAT_08712738 + -1;
        UNLOCK();
        bVar2 = DAT_08712738 < 1;
        DAT_08712738 = iVar1;
        if (bVar2) {
          std::string::_Rep::_M_destroy((allocator *)&std::string::_S_empty_rep_storage);
        }
        LOCK();
        piVar4 = (int *)(local_2c[0] + -4);
        iVar1 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
        }
        return 1;
      }
      puVar5 = puVar5 + 1;
    } while (puVar5 != (undefined4 *)piVar4[1]);
  }
  LOCK();
  iVar1 = DAT_08712738 + -1;
  UNLOCK();
  bVar2 = DAT_08712738 < 1;
  DAT_08712738 = iVar1;
  if (bVar2) {
    std::string::_Rep::_M_destroy((allocator *)&std::string::_S_empty_rep_storage);
  }
  LOCK();
  piVar4 = (int *)(local_2c[0] + -4);
  iVar1 = *piVar4;
  *piVar4 = *piVar4 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return 0;
}

