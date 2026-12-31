
/* ==== FUN_00408fe0 @ 00408fe0 ==== 
 * signature: bool __register FUN_00408fe0(undefined * param_1)
 * body: 00408fe0-00408ff9
 */

bool FUN_00408fe0(undefined *param_1)

{
  LPCSTR lpPathName;
  BOOL BVar1;
  LPSECURITY_ATTRIBUTES lpSecurityAttributes;
  
  lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  lpPathName = FUN_00404688(param_1);
  BVar1 = CreateDirectoryA(lpPathName,lpSecurityAttributes);
  return (bool)('\x01' - (BVar1 == 0));
}


