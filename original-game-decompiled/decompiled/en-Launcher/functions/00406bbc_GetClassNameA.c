
/* ==== USER32.DLL::GetClassNameA @ 00406bbc ==== 
 * signature: int __stdcall GetClassNameA(HWND hWnd, LPSTR lpClassName, int nMaxCount)
 * body: 00406bbc-00406bc1
 * thunk to: USER32.DLL::GetClassNameA
 */

int __stdcall GetClassNameA(HWND hWnd,LPSTR lpClassName,int nMaxCount)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406bbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetClassNameA(hWnd,lpClassName,nMaxCount);
  return iVar1;
}


