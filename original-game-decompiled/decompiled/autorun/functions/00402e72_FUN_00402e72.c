
/* ==== FUN_00402e72 @ 00402e72 ==== 
 * signature: undefined __cdecl FUN_00402e72(LPSTR param_1)
 * body: 00402e72-00402ecc
 */

void __cdecl FUN_00402e72(LPSTR param_1)

{
  DWORD DVar1;
  UINT UVar2;
  CHAR local_104 [256];
  
  DVar1 = GetTempPathA(0x100,local_104);
  if (DVar1 == 0) {
    GetWindowsDirectoryA(local_104,0x100);
  }
  UVar2 = GetTempFileNameA(local_104,&DAT_00405278,0,param_1);
  if (UVar2 == 0) {
    lstrcpyA(param_1,s_C___GLC1034_TMP_00405268);
  }
  return;
}


