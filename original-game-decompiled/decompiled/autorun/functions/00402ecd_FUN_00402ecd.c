
/* ==== FUN_00402ecd @ 00402ecd ==== 
 * signature: undefined __cdecl FUN_00402ecd(LPCSTR param_1)
 * body: 00402ecd-00402f63
 */

void __cdecl FUN_00402ecd(LPCSTR param_1)

{
  DWORD dwMessageId;
  CHAR local_204 [512];
  
  dwMessageId = GetLastError();
  lstrcpyA(local_204,s_Could_not_initialize_installatio_0040527c);
  lstrcatA(local_204,param_1);
  if (dwMessageId != 0) {
    FormatMessageA(0x1100,(LPCVOID)0x0,dwMessageId,0x400,(LPSTR)&param_1,0,(va_list *)0x0);
    lstrcatA(local_204,&DAT_00405264);
    lstrcatA(local_204,param_1);
    LocalFree(param_1);
  }
  MessageBoxA(DAT_004052a0,local_204,s_Install_00405204,0);
  return;
}


