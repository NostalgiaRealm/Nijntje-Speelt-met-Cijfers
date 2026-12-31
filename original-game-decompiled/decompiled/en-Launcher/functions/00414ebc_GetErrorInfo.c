
/* ==== OLEAUT32.DLL::GetErrorInfo @ 00414ebc ==== 
 * signature: HRESULT __stdcall GetErrorInfo(ULONG dwReserved, IErrorInfo * * pperrinfo)
 * body: 00414ebc-00414ec1
 * thunk to: OLEAUT32.DLL::GetErrorInfo
 */

HRESULT __stdcall GetErrorInfo(ULONG dwReserved,IErrorInfo **pperrinfo)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00414ebc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = GetErrorInfo(dwReserved,pperrinfo);
  return HVar1;
}


