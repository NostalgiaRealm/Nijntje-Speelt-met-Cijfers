
/* ==== FUN_00408cbc @ 00408cbc ==== 
 * signature: undefined __register FUN_00408cbc(LPWORD param_1)
 * body: 00408cbc-00408cdf
 */

void FUN_00408cbc(LPWORD param_1)

{
  BOOL BVar1;
  
  BVar1 = FindNextFileA(*(HANDLE *)(param_1 + 10),(LPWIN32_FIND_DATAA)(param_1 + 0xc));
  if (BVar1 != 0) {
    FUN_00408c08(param_1);
    return;
  }
  GetLastError();
  return;
}


