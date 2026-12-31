
/* ==== FUN_00408f18 @ 00408f18 ==== 
 * signature: undefined __register FUN_00408f18(undefined * param_1, int * param_2)
 * body: 00408f18-00408f51
 */

void FUN_00408f18(undefined *param_1,int *param_2)

{
  LPCSTR lpFileName;
  DWORD DVar1;
  CHAR *lpBuffer;
  LPSTR *lpFilePart;
  LPSTR pCStack_110;
  CHAR local_10c [260];
  
  lpFilePart = &pCStack_110;
  lpBuffer = local_10c;
  DVar1 = 0x104;
  lpFileName = FUN_00404688(param_1);
  DVar1 = GetFullPathNameA(lpFileName,DVar1,lpBuffer,lpFilePart);
  FUN_004042b8(param_2,(undefined4 *)local_10c,DVar1);
  return;
}


