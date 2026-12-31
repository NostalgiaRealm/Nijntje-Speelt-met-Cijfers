
/* ==== FUN_00408bde @ 00408bde ==== 
 * signature: DWORD __register FUN_00408bde(undefined * param_1, DWORD param_2)
 * body: 00408bde-00408bdf
 */

DWORD FUN_00408bde(undefined *param_1,DWORD param_2)

{
  LPCSTR lpFileName;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = 0;
  lpFileName = FUN_00404688(param_1);
  BVar1 = SetFileAttributesA(lpFileName,param_2);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
  }
  return DVar2;
}


