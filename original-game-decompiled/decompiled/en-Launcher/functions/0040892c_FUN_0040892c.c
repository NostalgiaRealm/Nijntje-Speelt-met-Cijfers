
/* ==== FUN_0040892c @ 0040892c ==== 
 * signature: HANDLE __register FUN_0040892c(undefined * param_1, uint param_2)
 * body: 0040892c-00408982
 */

HANDLE FUN_0040892c(undefined *param_1,uint param_2)

{
  HANDLE pvVar1;
  LPCSTR lpFileName;
  DWORD dwDesiredAccess;
  DWORD dwShareMode;
  LPSECURITY_ATTRIBUTES lpSecurityAttributes;
  DWORD dwCreationDisposition;
  DWORD dwFlagsAndAttributes;
  
  pvVar1 = (HANDLE)0xffffffff;
  if (((param_2 & 3) < 3) && ((param_2 & 0xf0) < 0x41)) {
    pvVar1 = (HANDLE)0x0;
    dwFlagsAndAttributes = 0x80;
    dwCreationDisposition = 3;
    lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
    dwShareMode = *(DWORD *)(&DAT_0048214c + ((param_2 & 0xf0) >> 4) * 4);
    dwDesiredAccess = *(DWORD *)(&DAT_00482140 + (param_2 & 3) * 4);
    lpFileName = FUN_00404688(param_1);
    pvVar1 = CreateFileA(lpFileName,dwDesiredAccess,dwShareMode,lpSecurityAttributes,
                         dwCreationDisposition,dwFlagsAndAttributes,pvVar1);
  }
  return pvVar1;
}


