
/* ==== USER32.DLL::RegisterClipboardFormatA @ 00406e14 ==== 
 * signature: UINT __stdcall RegisterClipboardFormatA(LPCSTR lpszFormat)
 * body: 00406e14-00406e19
 * thunk to: USER32.DLL::RegisterClipboardFormatA
 */

UINT __stdcall RegisterClipboardFormatA(LPCSTR lpszFormat)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406e14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = RegisterClipboardFormatA(lpszFormat);
  return UVar1;
}


